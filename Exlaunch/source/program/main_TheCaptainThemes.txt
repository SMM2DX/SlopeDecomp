#include "lib.hpp"

#include <BasicTypes.hpp>
#include <Slope/CustomEnums.hpp> // Maybe BasicTypes.hpp should include CustomEnums ?

#include <sead/seadSafeString.hpp>
#include <sead/seadPtrArray.hpp>

#include <Lp/UI/BtnPartsCtrl.hpp>
#include <Lp/UI/TextSetter.hpp>
#include <Lp/UI/TextureInfo.hpp>
#include <Lp/Utl/TextureHolder.hpp>

#include <UISys/ButtonActionCallbackArg.hpp>
#include <UISys/SequenceBase.hpp>

#include <Slope/UIEditMainPage.hpp>
#include <Slope/UIEditLeftMenuSeq.hpp>
#include <Slope/TEMP_BgmHandler.hpp>
#include <Slope/TEMP_LevelArea.hpp>

#include <ExpUniteBtnCtrl.hpp>

struct ButtonNameStruct {
	void *__vftable;
	const char *mStringTop;
	int int_10;
	int gap_14;
	long long qword_18;
	int int_20;
	signed int int_24;
};

class Difference final {
	public:
		constexpr Difference(uintptr_t source, uintptr_t destination) noexcept
			: m_Source{source}, m_Destination{destination} {}
		[[nodiscard]] constexpr uintptr_t GetPage() const noexcept {
			return static_cast<intptr_t>(m_Destination & s_PageMask) - static_cast<intptr_t>(m_Source & s_PageMask);
		}
		[[nodiscard]] constexpr uintptr_t GetOffset() const noexcept {
			return m_Destination & s_OffsetMask;
		}
	private:
		static constexpr uintptr_t s_PageMask = ~(static_cast<uintptr_t>(PAGE_SIZE) - 1);
		static constexpr uintptr_t s_OffsetMask = static_cast<uintptr_t>(PAGE_SIZE) - 1;
		uintptr_t m_Source;
		uintptr_t m_Destination;
};

class CodePatcher final : public exl::patch::CodePatcher {
	public:
		inline void WriteAdrlInst(exl::armv8::reg::Register reg, uintptr_t destination) {
			Difference difference = Difference(RoFromAddr(m_Current), destination);
			WriteInst(exl::armv8::inst::Adrp(reg, difference.GetPage()));
			WriteInst(exl::armv8::inst::AddImmediate(reg, reg, difference.GetOffset()));
		}
};

void WriteAdrlInst(exl::armv8::reg::Register reg, uintptr_t source, uintptr_t destination) {
	CodePatcher s_CodePatcher = CodePatcher(source);
	s_CodePatcher.WriteAdrlInst(reg, destination);
}

static constexpr u16 s_NewButtonIndexMax					= 0x72;
static constexpr u16 s_NewSceneCount						= 0x13 + 1; // + 1 Is needed here to account for "Invalid" theme 0x0

void patchGetButton() {
	exl::patch::CodePatcher codePatcher(0x18CC450);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::W1, s_NewButtonIndexMax - 1));
}

void patchGetButtonIndex() {
	exl::patch::CodePatcher codePatcher(0x18CC514);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X0, s_NewButtonIndexMax));
}

void patchGetButtonIconLoop() {
	exl::patch::CodePatcher codePatcher(0x18C90D4);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X28, s_NewSceneCount));
	codePatcher.Seek(0x18C8F80);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::W23, s_NewSceneCount));
}

void patchGetButtonSmallIconLoop() {
	exl::patch::CodePatcher codePatcher(0x18CB08C);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X25, s_NewSceneCount-1));
	codePatcher.Seek(0x18CB09C);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::W21, s_NewSceneCount));
}

void patchSceneButtonTextureHolderTextureInfoArraySize() {
	exl::patch::CodePatcher codePatcher(0x18C8648);
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::W1, s_NewSceneCount));
	codePatcher.Seek(0x18C865C);
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::W1, s_NewSceneCount));
}

void patchGetButtonLabelLoop() {
	exl::patch::CodePatcher codePatcher(0x18C9168);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X20, s_NewSceneCount));
}

#pragma region BtnPartsCtrlBuffer

static constexpr u16 s_BtnPartsCtrlBufferSize				= 0x68;
static constexpr u16 s_NewBtnPartsCtrlBufferSize			= s_NewButtonIndexMax;
static std::array<ButtonNameStruct, s_NewBtnPartsCtrlBufferSize> s_NewBtnPartsCtrlBuffer;

void patchBtnPartsCtrlBufferSize() {
	exl::patch::CodePatcher codePatcher(0x18CBAD8);
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::W0, sizeof(Lp::UI::BtnPartsCtrl *) * s_NewBtnPartsCtrlBufferSize));

	codePatcher.Seek(0x18CBB68);
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::X8, s_NewBtnPartsCtrlBufferSize % 4));
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::W10, s_NewBtnPartsCtrlBufferSize));
}

void patchPopulateBtnPartsCtrlBuffer() {
	exl::patch::CodePatcher codePatcher(0x18D02C0);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X24, s_NewBtnPartsCtrlBufferSize));

	codePatcher.Seek(0x18D0548);
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X23, s_NewBtnPartsCtrlBufferSize));
}

void patchBtnPartsCtrlBuffer() {
	auto BtnPartsCtrlBuffer = exl::util::pointer_path::Follow<std::array<ButtonNameStruct, s_BtnPartsCtrlBufferSize>, 0x2CD99A8>();
	for (auto i = 0; i < s_BtnPartsCtrlBufferSize; ++i) {
		s_NewBtnPartsCtrlBuffer[i] = BtnPartsCtrlBuffer[i];
		//Logging.Log("[patchBtnPartsCtrlBuffer] %d: %s", i, s_NewBtnPartsCtrlBuffer[i].mStringTop);
	}
	for (auto i = s_BtnPartsCtrlBufferSize; i < s_NewBtnPartsCtrlBufferSize; ++i) {
		s_NewBtnPartsCtrlBuffer[i] = BtnPartsCtrlBuffer[L_LeftParts_00__L_SceneListBtn_00];
		if (i == 0x68) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_10";
		if (i == 0x69) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_11";
		if (i == 0x6A) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_12";
		if (i == 0x6B) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_13";
		if (i == 0x6C) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_14";
		if (i == 0x6D) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_15";
		if (i == 0x6E) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_16";
		if (i == 0x6F) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_17";
		if (i == 0x70) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_18";
		if (i == 0x71) s_NewBtnPartsCtrlBuffer[i].mStringTop = "/L_LeftParts_00/L_SceneListBtn_19";
		//Logging.Log("[patchBtnPartsCtrlBuffer] %d: %s", i, s_NewBtnPartsCtrlBuffer[i].mStringTop);
	}

	WriteAdrlInst(exl::armv8::reg::X23, 0x18CF7B4, reinterpret_cast<uintptr_t>(s_NewBtnPartsCtrlBuffer.data()));
	WriteAdrlInst(exl::armv8::reg::X23, 0x18CFA14, reinterpret_cast<uintptr_t>(s_NewBtnPartsCtrlBuffer.data()));
	WriteAdrlInst(exl::armv8::reg::X23, 0x18D0158, reinterpret_cast<uintptr_t>(s_NewBtnPartsCtrlBuffer.data()));
}

#pragma endregion
#pragma region IconPtrArray

void patchIconPtrArraySize() {
	exl::patch::CodePatcher codePatcher(0x18CBFBC);
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::W1, s_NewSceneCount));
}

#pragma endregion
#pragma region TextSetterPtrArray

void patchTextSetterPtrArraySize() {
	exl::patch::CodePatcher codePatcher(0x18CBFD0);
	codePatcher.WriteInst(exl::armv8::inst::Movz(exl::armv8::reg::W1, s_NewSceneCount));
}

#pragma endregion
#pragma region ButtonIndexToSceneSetArray

static constexpr u16 s_ButtonIndexToSceneSetArraySize		= 0x0A;
static constexpr u16 s_NewButtonIndexToSceneSetArraySize	= s_NewSceneCount;
static std::array<SceneSet, s_NewButtonIndexToSceneSetArraySize> s_NewButtonIndexToSceneSetArray;

void patchButtonIndexToSceneSetArray() {
	auto ButtonIndexToSceneSetArray = exl::util::pointer_path::Follow<std::array<SceneSet, s_ButtonIndexToSceneSetArraySize>, 0x2CEA780>();
	for (auto i = 0; i < s_ButtonIndexToSceneSetArraySize; ++i) {
		s_NewButtonIndexToSceneSetArray[i] = ButtonIndexToSceneSetArray[i];
		//Logging.Log("[patchButtonIndexToSceneSetArray] %02d: %02d", i, s_NewButtonIndexToSceneSetArray[i]);
	}
	for (auto i = s_ButtonIndexToSceneSetArraySize; i < s_NewButtonIndexToSceneSetArraySize; ++i) {
		s_NewButtonIndexToSceneSetArray[i] = (SceneSet)i;
		//Logging.Log("[patchButtonIndexToSceneSetArray] %02d: %02d", i, s_NewButtonIndexToSceneSetArray[i]);
	}

	WriteAdrlInst(exl::armv8::reg::X27, 0x18C8F20, reinterpret_cast<uintptr_t>(s_NewButtonIndexToSceneSetArray.data()));
	WriteAdrlInst(exl::armv8::reg::X26, 0x18CAFFC, reinterpret_cast<uintptr_t>(s_NewButtonIndexToSceneSetArray.data()));
}

#pragma endregion
#pragma region SceneSetEnum

HOOK_DEFINE_REPLACE(ReplaceSceneSetEnum) {
	static const char** Callback() {
		static const char *s_pArray[] = {
			"Invalid",
			"plain",
			"underground",
			"castle",
			"airship",
			"water",
			"hauntedhouse",
			"snow",
			"desert",
			"athletic",
			"woods",
			// Custom Themes
			// The Captain's suggested theme order (0x14)
			"pipe",					// Pipe Land: OOB Ground
			"pipeunderground",		// Sewer: OOB Underground
			"magma",				// Volcano: OOB Castle
			"innerairship",			// Inside Airship: OOB Airship
			"coast",				// Coast: OOB Underwater
			"outerhauntedhouse",	// Outside Ghost House: OOB Ghost House
			"factory",				// Factory: OOB Snow (this one doesn't make sense but whatever)
			"mountain",				// Mountain: OOB Desert
			"night",				// Space: OOB Sky
			"ruins"					// Autumn / Ruins: OOB Forest
		};
		return s_pArray;
	}
};

#pragma endregion
#pragma region SceneSetToSceneNameArray

static constexpr u16 s_SceneSetToSceneNameArraySize		= 0x0A;
static constexpr u16 s_NewSceneSetToSceneNameArraySize	= s_NewSceneCount;
static std::array<sead::SafeString, s_NewSceneSetToSceneNameArraySize> s_NewSceneSetToSceneNameArray;

// STRINGIFY defined in types.h
#define DECLARE_SCENE_SET_THEME(NAME, ITERATOR, VALUE) if (ITERATOR == VALUE) s_NewSceneSetToSceneNameArray[ITERATOR].mStringTop = STRINGIFY(SceneName_##NAME);

void patchSceneSetToSceneNameArray() {
	auto SceneSetToSceneNameArray = exl::util::pointer_path::Follow<std::array<sead::SafeString, s_SceneSetToSceneNameArraySize>, 0x2CDAF28>();
	for (auto i = 0; i < s_SceneSetToSceneNameArraySize; ++i) {
		s_NewSceneSetToSceneNameArray[i] = SceneSetToSceneNameArray[i];
		if (!s_NewSceneSetToSceneNameArray[i].mStringTop) {
			s_NewSceneSetToSceneNameArray[i].mStringTop = "";
		}
		Logging.Log("[patchSceneSetToSceneNameArray] %02d: %s", i, s_NewSceneSetToSceneNameArray[i].mStringTop);
	}
	for (auto i = s_SceneSetToSceneNameArraySize; i < s_NewSceneSetToSceneNameArraySize; ++i) {
		s_NewSceneSetToSceneNameArray[i] = SceneSetToSceneNameArray[0];
		DECLARE_SCENE_SET_THEME(Pipe,i,0x0A)
		DECLARE_SCENE_SET_THEME(Pipeunderground,i,0x0B)
		DECLARE_SCENE_SET_THEME(Magma,i,0x0C)
		DECLARE_SCENE_SET_THEME(Innerairship,i,0x0D)
		DECLARE_SCENE_SET_THEME(Coast,i,0x0E)
		DECLARE_SCENE_SET_THEME(Outerhauntedhouse,i,0x0F)
		DECLARE_SCENE_SET_THEME(Factory,i,0x10)
		DECLARE_SCENE_SET_THEME(Mountain,i,0x11)
		DECLARE_SCENE_SET_THEME(Night,i,0x12)
		DECLARE_SCENE_SET_THEME(Ruins,i,0x13)
		//Logging.Log("[patchSceneSetToSceneNameArray] %02d: %s", i, s_NewSceneSetToSceneNameArray[i].mStringTop);
	}

	WriteAdrlInst(exl::armv8::reg::X22, 0x18C90F4, reinterpret_cast<uintptr_t>(s_NewSceneSetToSceneNameArray.data()));
}

#pragma endregion
#pragma region BGMThemesEdit

static constexpr u16 s_BGMThemeArraySize			= 0x0A;
static constexpr u16 s_NewBGMThemeArraySize			= s_NewSceneCount;
static std::array<char*, s_NewBGMThemeArraySize>	s_NewBGMThemeArray_Edit;
static std::array<char*, s_NewBGMThemeArraySize>	s_NewBGMThemeArray_EditLesson; // Not necessary to add new lesson BGM files; this is just here because the other arrays are getting extended already
static std::array<char*, s_NewBGMThemeArraySize>	s_NewBGMThemeArray_Day;
static std::array<char*, s_NewBGMThemeArraySize>	s_NewBGMThemeArray_DayHurry;
static std::array<char*, s_NewBGMThemeArraySize>	s_NewBGMThemeArray_Night;
static std::array<char*, s_NewBGMThemeArraySize>	s_NewBGMThemeArray_NightHurry;

// STRINGIFY defined in types.h
#define DECLARE_BGM_THEME(NAME, ITERATOR) {													\
	s_NewBGMThemeArray_Edit[ITERATOR]		= (char*) STRINGIFY(BGM_##NAME##_Edit);			\
	s_NewBGMThemeArray_EditLesson[ITERATOR]	= (char*) STRINGIFY(BGM_##NAME##_Edit_Lesson);	\
	s_NewBGMThemeArray_Day[ITERATOR]		= (char*) STRINGIFY(BGM_##NAME##_Day);			\
	s_NewBGMThemeArray_DayHurry[ITERATOR]	= (char*) STRINGIFY(BGM_##NAME##_Day_Hurry);	\
	s_NewBGMThemeArray_Night[ITERATOR]		= (char*) STRINGIFY(BGM_##NAME##_Night);		\
	s_NewBGMThemeArray_NightHurry[ITERATOR]	= (char*) STRINGIFY(BGM_##NAME##_Night_Hurry);	\
}

void patchBGMThemeArrays() {
	auto BGMThemeArray_Edit			= exl::util::pointer_path::Follow<std::array<char*, s_BGMThemeArraySize>, 0x2964880>();
	auto BGMThemeArray_EditLesson	= exl::util::pointer_path::Follow<std::array<char*, s_BGMThemeArraySize>, 0x2964830>();
	auto BGMThemeArray_Day			= exl::util::pointer_path::Follow<std::array<char*, s_BGMThemeArraySize>, 0x2964970>();
	auto BGMThemeArray_DayHurry		= exl::util::pointer_path::Follow<std::array<char*, s_BGMThemeArraySize>, 0x29648D0>();
	auto BGMThemeArray_Night		= exl::util::pointer_path::Follow<std::array<char*, s_BGMThemeArraySize>, 0x29649C0>();
	auto BGMThemeArray_NightHurry	= exl::util::pointer_path::Follow<std::array<char*, s_BGMThemeArraySize>, 0x2964920>();

	for (auto i = 0; i < s_BGMThemeArraySize; ++i) {
		s_NewBGMThemeArray_Edit[i]			= BGMThemeArray_Edit[i];
		s_NewBGMThemeArray_EditLesson[i]	= BGMThemeArray_EditLesson[i];
		s_NewBGMThemeArray_Day[i]			= BGMThemeArray_Day[i];
		s_NewBGMThemeArray_DayHurry[i]		= BGMThemeArray_DayHurry[i];
		s_NewBGMThemeArray_Night[i]			= BGMThemeArray_Night[i];
		s_NewBGMThemeArray_NightHurry[i]	= BGMThemeArray_NightHurry[i];
	}
	for (auto i = s_BGMThemeArraySize; i < s_NewBGMThemeArraySize; i++) {
		if (i == 0x0A)	{
			DECLARE_BGM_THEME(Pipe,i);
		}
		else if (i == 0x0B)	{
			DECLARE_BGM_THEME(Pipeunderground,i);
		}
		else if (i == 0x0C)	{
			DECLARE_BGM_THEME(Magma,i);
		}
		else if (i == 0x0D)	{
			DECLARE_BGM_THEME(Innerairship,i);
		}
		else if (i == 0x0E)	{
			DECLARE_BGM_THEME(Coast,i);
		}
		else if (i == 0x0F)	{
			DECLARE_BGM_THEME(Outerhauntedhouse,i);
		}
		else if (i == 0x10)	{
			DECLARE_BGM_THEME(Factory,i);
		}
		else if (i == 0x11)	{
			DECLARE_BGM_THEME(Mountain,i);
		}
		else if (i == 0x12)	{
			DECLARE_BGM_THEME(Night,i);
		}
		else if (i == 0x13)	{
			DECLARE_BGM_THEME(Ruins,i);
		}
		Logging.Log("[patchBGMThemeArrays] %02d: %s", i, s_NewBGMThemeArray_Edit[i]);
	}
	

	WriteAdrlInst(exl::armv8::reg::X10,	0x17A602C, reinterpret_cast<uintptr_t>(s_NewBGMThemeArray_Edit.data()));
	WriteAdrlInst(exl::armv8::reg::X11,	0x17A6020, reinterpret_cast<uintptr_t>(s_NewBGMThemeArray_EditLesson.data()));
	WriteAdrlInst(exl::armv8::reg::X12,	0x17A60CC, reinterpret_cast<uintptr_t>(s_NewBGMThemeArray_Day.data()));
	WriteAdrlInst(exl::armv8::reg::X12,	0x17A60B4, reinterpret_cast<uintptr_t>(s_NewBGMThemeArray_DayHurry.data()));
	WriteAdrlInst(exl::armv8::reg::X9,	0x17A60C0, reinterpret_cast<uintptr_t>(s_NewBGMThemeArray_Night.data()));
	WriteAdrlInst(exl::armv8::reg::X10,	0x17A60A8, reinterpret_cast<uintptr_t>(s_NewBGMThemeArray_NightHurry.data()));
}

#pragma endregion

HOOK_DEFINE_TRAMPOLINE(Init) {
	static void Callback() {
		Orig();
		patchBtnPartsCtrlBuffer();
		patchButtonIndexToSceneSetArray();
		patchSceneSetToSceneNameArray();
		patchBGMThemeArrays();
	}
};

HOOK_DEFINE_TRAMPOLINE(printFromStartTime) {
	static void Callback(sead::SafeString *a1) {
		Orig(a1);
		Logging.Log("[printFromStartTime]	%s", a1->mStringTop);
	}
};

HOOK_DEFINE_TRAMPOLINE(UIEditLeftMenuSeq_sub_67) { // six seeeeveeeeen
	static void Callback(UISys::SequenceBase *thisPtr, UISys::ButtonActionCallbackArg *buttonActionCallbackArg) {
		//Logging.Log("[UIEditLeftMenuSeq_sub_67] %u", buttonActionCallbackArg->buttonIndex);
		
		Orig(thisPtr, buttonActionCallbackArg);
	}
};

HOOK_DEFINE_TRAMPOLINE(UIEditLeftMenuSeq_sub_68) {
	static void Callback(Slope::UIEditLeftMenuSeq *thisPtr, UISys::ButtonActionCallbackArg *buttonActionCallbackArg) {
		DEFINE_TARGET_FUNCTION(sub_71018C7C10, 0x18C7C10, void, void*);

		//Logging.Log("[UIEditLeftMenuSeq_sub_68] %u", buttonActionCallbackArg->buttonIndex);
		
		if (buttonActionCallbackArg->buttonIndex == L_LeftParts_00__L_ChangeHourBtn_00) {
			ExpUniteBtnCtrl* changeHourButton = (ExpUniteBtnCtrl*)thisPtr->parentViewPage->getButton(L_LeftParts_00__L_ChangeHourBtn_00);
			uintptr_t slidLocation = *reinterpret_cast<uintptr_t *>(changeHourButton);
			uintptr_t unSlidLocation = slidLocation - exl::util::modules::GetTargetStart() + 0x7100000000;
			Logging.Log("[UIEditLeftMenuSeq_sub_68]	vtable: %016lx", unSlidLocation);
			int64 usedForHour = changeHourButton->usedForHour;
			Logging.Log("[UIEditLeftMenuSeq_sub_68]	usedForHour: 0x%X", usedForHour);

			temp_9_t *temp_9 = thisPtr->temp_09;

			if (temp_9) { // temp_9.checkDerivedRuntimeTypeInfo(Slope::EditUIClasssDerived::getRuntimeTypeInfoStatic(void)::typeInfo)
				temp_9->nextSceneHour = (SceneHour)(temp_9->curSceneHour ^ 1);
				temp_9->nextSceneSet = temp_9->curSceneSet;
				temp_9->changeBitFlag = temp_9->changeBitFlag | LeftPartsState_ChangeSceneHour;
			}

			sub_71018C7C10(thisPtr);
		} else {
			Orig(thisPtr, buttonActionCallbackArg);
		}
	}
};

HOOK_DEFINE_TRAMPOLINE(UIEditLeftMenuSeq_sub_74) {
	static void Callback(UISys::SequenceBase *thisPtr, UISys::ButtonActionCallbackArg *buttonActionCallbackArg) {
		DEFINE_TARGET_FUNCTION(sub_71018C7C10, 0x18C7C10, void, void*);

		//Logging.Log("[UIEditLeftMenuSeq_sub_74] %u", buttonActionCallbackArg->buttonIndex);
		
		if (buttonActionCallbackArg->buttonIndex >= s_BtnPartsCtrlBufferSize) {
			temp_9_t *temp_9 = thisPtr->temp_09;

			if (temp_9) { // temp_9.checkDerivedRuntimeTypeInfo(Slope::EditUIClasssDerived::getRuntimeTypeInfoStatic(void)::typeInfo)
				// Use ButtonIndex directly
				//SceneSet new_theme_index = (SceneSet)(buttonActionCallbackArg->buttonIndex - s_BtnPartsCtrlBufferSize + 0xA);
				
				// Use ButtonIndexToSceneSetArray
				u32 rawIndex = buttonActionCallbackArg->buttonIndex - s_BtnPartsCtrlBufferSize + 0xA;
				if (rawIndex >= s_NewButtonIndexToSceneSetArraySize) {
					rawIndex = s_NewButtonIndexToSceneSetArraySize - 1;
				}
				SceneSet new_theme_index = s_NewButtonIndexToSceneSetArray[rawIndex];
				
				if (temp_9->curSceneSet != new_theme_index) {
					temp_9->nextSceneHour = temp_9->curSceneHour;
					temp_9->nextSceneSet = new_theme_index;
					temp_9->changeBitFlag = temp_9->changeBitFlag | LeftPartsState_ChangeSceneSet;
				} else {
					// CLOSE MENU
					struct_v19 *v19 = temp_9->qword_238;
					if (v19) {
						struct_v20 *v20 = v19->pstruct_v20;
						if (v20) {
							v20->byte54 = 0;
						}
					}
				}
			}

			sub_71018C7C10(thisPtr);
		} else {
			Orig(thisPtr, buttonActionCallbackArg);
		}
	}
};

HOOK_DEFINE_INLINE(DisgustingTextSetterHook) {
	static void Callback(exl::hook::InlineCtx* ctx) {
		const char* rawStr = reinterpret_cast<const char*>(ctx->X[10]);
		if (rawStr != nullptr && std::string_view(rawStr).find("L_SceneListBtn_") != std::string_view::npos) {
			//Logging.Log("[DisgustingTextSetterHook]	YEP!	%s", rawStr);
			ctx->X[22] = true;
		} else {
			//Logging.Log("[DisgustingTextSetterHook]	NOPE!	%s", rawStr ? rawStr : "null");
			ctx->X[22] = false;
		}
	}
};

void DisgustingTextSetterPatch() {
	//	CMP		x19,	#0x1
	exl::patch::CodePatcher codePatcher(0x18D3CA4);
	// \x7f\x06\x00\xf1
	codePatcher.WriteInst(exl::armv8::inst::CmpImmediate(exl::armv8::reg::X22, true));
	//	B.LO	#0x18D38D8
	codePatcher.Seek(0x18D3CA8);
	// \x83\xe1\xff\x54
	codePatcher.Write(0x54FFE183); // exlaunch uses bytes in reverse order?
	//	B		#0x18D3D64
	codePatcher.Seek(0x18D3CAC);
	// \x2e\x00\x00\x14
	codePatcher.BranchInst(0x18D3D64);
}

HOOK_DEFINE_INLINE(DisgustingTextureHolderTextureInfoHook) {
	static void Callback(exl::hook::InlineCtx* ctx) {
		using operator_new_t = uintptr_t (int);
		using TextureInfo_constructor_t = void (Lp::UI::TextureInfo *);
		using TextureHolder_constructor_t = void (Lp::Utl::TextureHolder *);
		operator_new_t *operator_new = reinterpret_cast<operator_new_t *>(exl::util::modules::GetTargetOffset(0x262790));
		TextureInfo_constructor_t *TextureInfo_constructor = reinterpret_cast<TextureInfo_constructor_t *>(exl::util::modules::GetTargetOffset(0x6B58A0));
		TextureHolder_constructor_t *TextureHolder_constructor = reinterpret_cast<TextureHolder_constructor_t *>(exl::util::modules::GetTargetOffset(0x8B1590));

		sead::PtrArrayImpl* SceneButtons_TextureInfo = reinterpret_cast<sead::PtrArrayImpl*>(ctx->X[19]+0x2C0);
		while (SceneButtons_TextureInfo->mPtrNum < SceneButtons_TextureInfo->mPtrNumMax) {
			Lp::UI::TextureInfo* textureInfo = (Lp::UI::TextureInfo*)operator_new(0x20);

			if (textureInfo) {
			TextureInfo_constructor(textureInfo);				
			}

			SceneButtons_TextureInfo->mPtrs[SceneButtons_TextureInfo->mPtrNum] = textureInfo;
			SceneButtons_TextureInfo->mPtrNum++;
			//Logging.Log("[DisgustingTextureHolderTextureInfoHook]	TextureInfo->mPtrNum   : %d", SceneButtons_TextureInfo->mPtrNum);
		}
		sead::PtrArrayImpl* SceneButtons_TextureHolder = reinterpret_cast<sead::PtrArrayImpl*>(ctx->X[19]+0x2D0);
		while (SceneButtons_TextureHolder->mPtrNum < SceneButtons_TextureHolder->mPtrNumMax) {
			Lp::Utl::TextureHolder* textureHolder = (Lp::Utl::TextureHolder*)operator_new(0x490);

			if (textureHolder) {
			TextureHolder_constructor(textureHolder);				
			}

			SceneButtons_TextureHolder->mPtrs[SceneButtons_TextureHolder->mPtrNum] = textureHolder;
			SceneButtons_TextureHolder->mPtrNum++;
			//Logging.Log("[DisgustingTextureHolderTextureInfoHook]	TextureHolder->mPtrNum   : %d", SceneButtons_TextureHolder->mPtrNum);
		}
	}
};
void DisgustingTextureHolderTextureInfoPatch() {
	exl::patch::CodePatcher codePatcher(0x18C8674);
	codePatcher.BranchInst(0x18C8A78);
}

/*
static SoundEffectID* cModdedSoundEffectRingTable[] {
	{
		SoundEffectID_Shock,
		SoundEffectID_Scream,
		SoundEffectID_Laughter,
		SoundEffectID_LoudLaughter,
		SoundEffectID_Boo,
	},
	{
		SoundEffectID_Cheer,
		SoundEffectID_Baby,
		SoundEffectID_Cracker,
		SoundEffectID_Applause,
		SoundEffectID_Incident,
	},
	{
		SoundEffectID_Clatter,
		SoundEffectID_Drama,
		SoundEffectID_Kick,
		SoundEffectID_Jump,
		SoundEffectID_Honk,
		SoundEffectID_Punch,
	},
	{
		SoundEffectID_Whoopee,
		SoundEffectID_Focus,
		SoundEffectID_Glitch,
		SoundEffectID_Uproar,
		SoundEffectID_Discord,
	},
	{
		SoundEffectID_Ding,
		SoundEffectID_Bzzzt,
		SoundEffectID_Glory,
		SoundEffectID_Doom,
		SoundEffectID_Admiration,
		SoundEffectID_Anguish,
	},
	{
		SoundEffectID_Fireworks,
		SoundEffectID_Audience,
		SoundEffectID_Scat,
		SoundEffectID_Firecracker,
		SoundEffectID_Ohayasi,
		SoundEffectID_ElectricGuitar,
		SoundEffectID_Filter,
		SoundEffectID_Woozy,
		SoundEffectID_Halo,
	},
	{
		SoundEffectID_Calm,
		SoundEffectID_Unrest,
		SoundEffectID_Bonus,
		SoundEffectID_Heartbeat,
		SoundEffectID_Silence,
	},
	{
		SoundEffectID_Boss,
		SoundEffectID_LastBoss,
		SoundEffectID_Mario03,
		SoundEffectID_Mario01,
		SoundEffectID_Mario02,
		SoundEffectID_Mario00,
	},
};
static EditorObjectID* cModded2DRingTable[] {
	{
		EditorObjectID_Ground,				//	Ground
		EditorObjectID_slope_l45,			//	Steep Slope
		EditorObjectID_slope_l30,			//	Gentle Slope
		EditorObjectID_Dokan,				//	Pipe
    	EditorObjectID_ToumeiDokan,			//	Clear Pipe
		EditorObjectID_Toge,				//	Spike
		EditorObjectID_GroundMushroom,		//	Mushroom Platform
		EditorObjectID_GroundBox,			//	Semi-solid (Non-3DW)
		EditorObjectID_Bridge,				//	Bridge
	},
	{
		EditorObjectID_RengaBlock,			//	Question Block
		EditorObjectID_HatenaBlock,			//	Brick Block
		EditorObjectID_HardBlock,			//	Hard Block
		EditorObjectID_ClearBlock,			//	Kaizo Block
		EditorObjectID_ChikuwaBlock,		//	Donut Block
		EditorObjectID_OnpuBlock,			//	Note Block
		EditorObjectID_KumoBlock,			//	Cloud Block
		EditorObjectID_IceBlock,			//	Ice Block
	},
	{
		EditorObjectID_Coin,				//	Coin
		EditorObjectID_10Coin,				//	10/30/50 Coin
		EditorObjectID_PinkCoin,			//	Key Coin
		EditorObjectID_SuperKinoko,			//	Super Mushroom
		EditorObjectID_FireFlower,			//	Fire Flower
		EditorObjectID_SpecialItem,			//	Style Power-Up 1
		EditorObjectID_SpecialItemExtra,	//	Style Power-Up 2
		//EditorObjectID_SuperHammer,		//	Super Hammer
		EditorObjectID_SuperStar,			//	Super Star
		EditorObjectID_OneUpKinoko,			//	1-Up Mushroom
		EditorObjectID_KutsuKuribo,			//	Kuribo's Shoe
	},
	{
		EditorObjectID_BoxKiller,			//	Cannon Headdress
		EditorObjectID_BoxPropeller,		//	Propeller Headdress
		EditorObjectID_BoxKuribo,			//	Goomba Headdress
		EditorObjectID_BoxKillerPlayer,		//	Bullet-Bill Headdress
		EditorObjectID_BoxPow,				//	POW Headdress
	},
};
static EditorObjectID* cModded3DRingTable[] {
	{
		EditorObjectID_Kuribo,
		EditorObjectID_Nokonoko,
		EditorObjectID_Arihei,
		EditorObjectID_Togezo,
		EditorObjectID_Gesso,
		EditorObjectID_Pukupuku,
		EditorObjectID_Gabon,
	},
	{
		EditorObjectID_Pyonchu,
		EditorObjectID_Hacchin,
		EditorObjectID_Pakkun,
		EditorObjectID_PackunPipe,
		EditorObjectID_Dossun,
		EditorObjectID_Bros,
		EditorObjectID_Hopper,
	},
	{
		EditorObjectID_Teresa,
		EditorObjectID_Bubble,
		EditorObjectID_Bombhei,
		EditorObjectID_Karon,
		EditorObjectID_FishBone,
		EditorObjectID_Kameck,
		EditorObjectID_Sambo,
	},
	{
		EditorObjectID_Koopa,
		EditorObjectID_Bunbun,
		EditorObjectID_MagmaFish,
		EditorObjectID_Donketsu,
		EditorObjectID_Fugumannen,
		EditorObjectID_KoopaCar,
	},
	{
		EditorObjectID_KillerHoudai,
		EditorObjectID_MagnumKiller,
		EditorObjectID_Icicle,
		EditorObjectID_Tornado,
		EditorObjectID_BikkuriBlock,
		EditorObjectID_SnakeBlock,
		EditorObjectID_BellTree,
		EditorObjectID_BeltConveyor,
		EditorObjectID_WoodBox,
	},

	{
		EditorObjectID_Key,
		EditorObjectID_Door,
		EditorObjectID_WarpBox,
		EditorObjectID_PBlock,
		EditorObjectID_PSwitch,
		EditorObjectID_PowBlock,
		EditorObjectID_JumpStep,
		EditorObjectID_Yajirushi,
		EditorObjectID_MiddleFlag,
	},
	{
		EditorObjectID_OnOffSwitch,
		EditorObjectID_OnOffBlock,
		EditorObjectID_TogeBlock,
		EditorObjectID_OrbitBlock,
		EditorObjectID_OnOffTrampoline,
		EditorObjectID_Trampoline,
		EditorObjectID_Lift,
		EditorObjectID_DashBlock,
		EditorObjectID_Chikachika,
	},
};
*/

#pragma region PaletteRingsPatch

// -- Modded rings --
// 12 slots per ring MAX; any more crashes
static const EditorObjectID cModded2DTerrain1PartsTable[] {
	EditorObjectID_Ground,
	EditorObjectID_SteepSlope,
	EditorObjectID_GentleSlope,
	EditorObjectID_Pipe,
	EditorObjectID_ClearPipe,
	EditorObjectID_SpikeTrap,
	EditorObjectID_MushroomPlatform,
	EditorObjectID_SemisolidPlatform,
	EditorObjectID_Bridge,
};
static const EditorObjectID cModded2DItemsPartsTable[] {
	EditorObjectID_Coin,
	EditorObjectID_10Coin,
	EditorObjectID_PinkCoin,
	EditorObjectID_SuperMushroom,
	EditorObjectID_FireFlower,
	EditorObjectID_SpecialItem,
	EditorObjectID_SpecialItemEX,
	EditorObjectID_SuperStar,
	EditorObjectID_1UpMushroom,
	EditorObjectID_RottenMushroom,
	EditorObjectID_GoombaShoe,
};
static const EditorObjectID cModded2DEnemies1PartsTable[] {
	EditorObjectID_Goomba,
	EditorObjectID_KoopaTroopa,
	EditorObjectID_KoopaShell,
	EditorObjectID_BuzzyBeetle,
	EditorObjectID_SpikeTop,
	EditorObjectID_Spiny,
	EditorObjectID_Blooper,
	EditorObjectID_CheepCheep,
};
static const EditorObjectID cModded2DGizmos1PartsTable[] {
	EditorObjectID_Burner,
	EditorObjectID_BillBlaster,
	EditorObjectID_BulletBill,
	EditorObjectID_BanzaiBill,
	EditorObjectID_Cannon,
	EditorObjectID_Icicle,
	EditorObjectID_Twister,
};
static const EditorObjectID cModded2DGizmos3PartsTable[] {
	EditorObjectID_Lift,
	EditorObjectID_LavaLift,
	EditorObjectID_Seesaw,
	EditorObjectID_SnakeBlock,
	EditorObjectID_Saw,
	EditorObjectID_Bumper,
	EditorObjectID_Skewer,
	EditorObjectID_SwingingClaw,
	EditorObjectID_Stone,
	EditorObjectID_Toad,
};
static const EditorObjectID cModded2DGizmos4PartsTable[] {
	EditorObjectID_ONOFFSwitch,
	EditorObjectID_ONOFFBlock,
	EditorObjectID_FireBar,
	EditorObjectID_OneWayWall,
	EditorObjectID_ConveyorBelt,
	EditorObjectID_Track,
	EditorObjectID_SpikeBlock,
	EditorObjectID_TrackBlock,
	EditorObjectID_ONOFFTrampoline,
	EditorObjectID_MushroomTrampoline,
	EditorObjectID_DashBlock,
	EditorObjectID_BlinkingBlock,
};

// Global variable needed, as the patchExtraItemsIn2DRings hook returns a pointer which does not exist for local variables
static EditorObjectID currentPart;

HOOK_DEFINE_TRAMPOLINE(patchExtraItemsIn2DRings) {
    static EditorObjectID* Callback(EditRing2DPage ringEntry, u32 ringPartSlot) {
        // Also, ensure to patch the size limit in the smm2 executable by making additional extraItems_ CodePatchers.
        // To add more entries, just add another case to this switch-case and add another modded parts table, just as above.
        switch (ringEntry) {
            case EditRing2DPage_Terrain1: {
                if (ringPartSlot >= ARRAY_LENGTH(cModded2DTerrain1PartsTable)) {
                    currentPart = cModded2DTerrain1PartsTable[0];
                } else {
                    currentPart = cModded2DTerrain1PartsTable[ringPartSlot];
                }
                return &currentPart;
            }
            case EditRing2DPage_Items: {
               if (ringPartSlot >= ARRAY_LENGTH(cModded2DItemsPartsTable)) {
                    currentPart = cModded2DItemsPartsTable[0];
                } else {
                    currentPart = cModded2DItemsPartsTable[ringPartSlot];
                }
                return &currentPart;
            }
            case EditRing2DPage_Enemies1: {
               if (ringPartSlot >= ARRAY_LENGTH(cModded2DEnemies1PartsTable)) {
                    currentPart = cModded2DEnemies1PartsTable[0];
                } else {
                    currentPart = cModded2DEnemies1PartsTable[ringPartSlot];
                }
                return &currentPart;
            }
            case EditRing2DPage_Gizmos1: {
               if (ringPartSlot >= ARRAY_LENGTH(cModded2DGizmos1PartsTable)) {
                    currentPart = cModded2DGizmos1PartsTable[0];
                } else {
                    currentPart = cModded2DGizmos1PartsTable[ringPartSlot];
                }
                return &currentPart;
            }
            case EditRing2DPage_Gizmos3: {
               if (ringPartSlot >= ARRAY_LENGTH(cModded2DGizmos3PartsTable)) {
                    currentPart = cModded2DGizmos3PartsTable[0];
                } else {
                    currentPart = cModded2DGizmos3PartsTable[ringPartSlot];
                }
                return &currentPart;
            }
            case EditRing2DPage_Gizmos4: {
              if (ringPartSlot >= ARRAY_LENGTH(cModded2DGizmos4PartsTable)) {
                    currentPart = cModded2DGizmos4PartsTable[0];
                } else {
                    currentPart = cModded2DGizmos4PartsTable[ringPartSlot];
                }
                return &currentPart;
            }
            default: {
                return Orig(ringEntry, ringPartSlot);
            }
        }
    }
};

void patchPaletteRingSize() {
	exl::patch::CodePatcher codePatcher(0x23D85E4); // Terrain 1
	codePatcher.Write<uint32>(ARRAY_LENGTH(cModded2DTerrain1PartsTable));
	codePatcher.Seek(0x23D85EC); // Items
	codePatcher.Write<uint32>(ARRAY_LENGTH(cModded2DItemsPartsTable));
	codePatcher.Seek(0x23D85F0); // Enemies 1
	codePatcher.Write<uint32>(ARRAY_LENGTH(cModded2DEnemies1PartsTable));
	codePatcher.Seek(0x23D8608); // Gizmos 1
	codePatcher.Write<uint32>(ARRAY_LENGTH(cModded2DGizmos1PartsTable));
	codePatcher.Seek(0x23D860C); // Gizmos 3
	codePatcher.Write<uint32>(ARRAY_LENGTH(cModded2DGizmos3PartsTable));
	codePatcher.Seek(0x23D8610); // Gizmos 4
	codePatcher.Write<uint32>(ARRAY_LENGTH(cModded2DGizmos4PartsTable));
}

#pragma endregion

// Prevents crashing when placing certain objects from rings 
HOOK_DEFINE_TRAMPOLINE(IndexTrampolineHook) {
	static void Callback(void *x0) {
		Orig(x0);
		// SpriteObjectID_RottenMushroom doesn't exist?
		auto pPlaceIndex = exl::util::pointer_path::FollowSafe<s32, 0x2A93D88, 0x28 + (EditorObjectID_RottenMushroom << 3)>();
		if (pPlaceIndex && *pPlaceIndex != SpriteObjectID_1UpMushroom) {
			*pPlaceIndex = SpriteObjectID_1UpMushroom;
		}
		// Stone fix (Not useable in M1 atm)
		pPlaceIndex = exl::util::pointer_path::FollowSafe<s32, 0x2A93D88, 0x28 + (EditorObjectID_Stone << 3)>();
		if (pPlaceIndex && *pPlaceIndex != SpriteObjectID_Stone) {
			*pPlaceIndex = SpriteObjectID_Stone;
		}
		// Toad fix (only for WU, still crashes in other styles)
		pPlaceIndex = exl::util::pointer_path::FollowSafe<s32, 0x2A93D88, 0x28 + (EditorObjectID_Toad << 3)>();
		if (pPlaceIndex && *pPlaceIndex != SpriteObjectID_Toad) {
			*pPlaceIndex = SpriteObjectID_Toad;
		}
		// SpriteObjectID_KoopaShell doesn't exist?
		pPlaceIndex = exl::util::pointer_path::FollowSafe<s32, 0x2A93D88, 0x28 + (EditorObjectID_KoopaShell << 3)>();
		if (pPlaceIndex && *pPlaceIndex != SpriteObjectID_KoopaTroopa) {
			*pPlaceIndex = SpriteObjectID_KoopaTroopa;
		}
		// SpriteObjectID_BulletBill doesn't exist?
		pPlaceIndex = exl::util::pointer_path::FollowSafe<s32, 0x2A93D88, 0x28 + (EditorObjectID_BulletBill << 3)>();
		if (pPlaceIndex && *pPlaceIndex != SpriteObjectID_BillBlaster) {
			*pPlaceIndex = SpriteObjectID_BillBlaster;
		}
	}
};

HOOK_DEFINE_TRAMPOLINE(DebugHook) {
	static void Callback(Slope::BgmHandler *thisPtr, uint64 a2, uint64 a3) {
		Logging.Log("[DebugHook]	%d", thisPtr->curSceneSet);
		Orig(thisPtr, a2, a3);
	}
};

// Enable Story Mode clear conditions
// TODO: clean up the absolute ass names
// Mission Options Hooks
struct MissionOptionList {
    s32    mSize;
    s32    mCapacity;
    void** mEntries;
    void*  mFreeHead;
};

enum MissionOptionCategory : s32 {
    cMissionOptionCategory_Parts   = 1,
    cMissionOptionCategory_Status  = 2,
    cMissionOptionCategory_Actions = 3,
};

// Apologize for the absolute ass names for some of these
enum MissionOption {
    cMissionOption_None                     =0x00, //<
    cMissionOption_Goomba                   =0x01, //<
    cMissionOption_Kakiboo                  =0x02, //<
    cMissionOption_KoopaTroopa              =0x03, //<
    cMissionOption_Headbug                  =0x04, //<
    cMissionOption_Spiny                    =0x05, //<
    cMissionOption_PiranhaPlant             =0x06, //<
    cMissionOption_FirePiranhaPlantStar     =0x07, //<
    cMissionOption_BlackPiranhaPlant        =0x08, //<
    cMissionOption_StretchPiranhaPlant      =0x09, //<
    cMissionOption_DryBones                 =0x0A, //<
    cMissionOption_FWishbone                =0x0B, //<
    cMissionOption_Pooh                     =0x0C, //<
    cMissionOption_ChirpChomp               =0x0D, //<
    cMissionOption_HammerBro                =0x0E, //<
    cMissionOption_MegaBro                  =0x0F, //<
    cMissionOption_Lakitu                   =0x10, //<
    cMissionOption_Blooper                  =0x11, //<
    cMissionOption_ChirpCheep               =0x12, //<
    cMissionOption_Spinyhead                =0x13, //<
    cMissionOption_AntSoldier               =0x14, //<
    cMissionOption_Bubble                   =0x15, //<
    cMissionOption_ChainChomp               =0x16, //<
    cMissionOption_Wiggler                  =0x17, //<
    cMissionOption_BoarMuhyo                =0x18, //<
    cMissionOption_Dossun                   =0x19, //<
    cMissionOption_Teresa                   =0x1A, //<
    cMissionOption_Teren                    =0x1B, //<
    cMissionOption_MagnumKiller             =0x1C, //<
    cMissionOption_Kamek                    =0x1D, //<
    cMissionOption_Sun                      =0x1E, //<
    cMissionOption_Pyonchu                  =0x1F, //<
    cMissionOption_Hatchin                  =0x20, //<
    cMissionOption_Donketsu                 =0x21, //<
    cMissionOption_Wooganfish               =0x22, //<
    cMissionOption_Fugumannen               =0x23, //<
    cMissionOption_Hopper                   =0x24, //<
    cMissionOption_KuuP                     =0x25, //<
    cMissionOption_BowserJr                 =0x26, //<
    cMissionOption_BoomBoom                 =0x27, //<
    cMissionOption_Punpun                   =0x28, //<
    cMissionOption_BulletBill               =0x29, //<
    cMissionOption_Gaboon                   =0x2A, //<
    cMissionOption_Sambo                    =0x2B, //<
    cMissionOption_MechaBowser              =0x2C, //<
    cMissionOption_Larry                    =0x2D, //<
    cMissionOption_Iggy                     =0x2E, //<
    cMissionOption_Wendy                    =0x2F, //<
    cMissionOption_Lemmy                    =0x30, //<
    cMissionOption_Roy                      =0x31, //<
    cMissionOption_Morton                   =0x32, //<
    cMissionOption_LudwigG                  =0x33, //<
    cMissionOption_Mushroom                 =0x34, //<
    cMissionOption_1UP                      =0x35, //<
    cMissionOption_Fire                     =0x36, //<
    cMissionOption_Star                     =0x37, //<
    cMissionOption_Big                      =0x38, //<
    cMissionOption_Tanuki                   =0x39, //<
    cMissionOption_Cape                     =0x3A, //<
    cMissionOption_Propeller                =0x3B, //<
    cMissionOption_Cat                      =0x3C, //<
    cMissionOption_Hammer                   =0x3D, //<
    cMissionOption_SuperBall                =0x3E, //<
    cMissionOption_Link                     =0x3F, //<
    cMissionOption_USA                      =0x40, //<
    cMissionOption_Frog                     =0x41, //<
    cMissionOption_PBalloon                 =0x42, //<
    cMissionOption_FlyingSquirrel           =0x43, //<
    cMissionOption_Boomerang                =0x44, //<
    cMissionOption_ActivatePOWHoldPOW       =0x45, //<
    cMissionOption_ActivateRedPOWHoldRedPOW =0x46, //<
    cMissionOption_PressPSwitchHoldPSwitch  =0x47, //<
    cMissionOption_BreakWoodenBox           =0x48, //<
    cMissionOption_HoldSpring               =0x49, //<
    cMissionOption_Shoes                    =0x4A, //<
    cMissionOption_Yoshi                    =0x4B, //<
    cMissionOption_EquipHelmet              =0x4C, //<
    cMissionOption_EquipSpiny               =0x4D, //<
    cMissionOption_RideBowserClownCar       =0x4E, //<
    cMissionOption_RideLakituCloud          =0x4F, //<
    cMissionOption_RideKoopaTroopaCar       =0x50, //<
    cMissionOption_EquipDryBonesShell       =0x51, //<
    cMissionOption_CannonBox                =0x52, //<
    cMissionOption_PropellerBox             =0x53, //<
    cMissionOption_CardboardGoomba          =0x54, //<
    cMissionOption_CardboardKiller          =0x55, //<
    cMissionOption_RedPOWBox                =0x56, //<
    cMissionOption_Coins                    =0x57, //<
    cMissionOption_10Coins                  =0x58, //<
    cMissionOption_30Coins                  =0x59, //<
    cMissionOption_50Coins                  =0x5A, //<
    cMissionOption_NoDamage                 =0x5B, //<
    cMissionOption_NoLanding                =0x5C, //<
    cMissionOption_HoldingaKoopaTroopa      =0x5E, //<
    cMissionOption_NoSwings                 =0x5D, //<
    cMissionOption_StayinWater              =0x5F, //<
    cMissionOption_StandingonaTree          =0x60, //<
    cMissionOption_Toad                     =0x61, //<
    cMissionOption_HoldingaStone            =0x62, //<
    cMissionOption_None2                    =0x63, //<
    cMissionOption_Num                      =0x64,
};

struct MissionState {
    u8   _0[0x28 / sizeof(u8)];
    s32* mEnabled;
    u8   _30[(0x58 - 0x30) / sizeof(u8)];
    u32  _58;
    s32  mMissionPartCount[cMissionOption_Num];
};

HOOK_DEFINE_TRAMPOLINE(BuildMissionOptions) {
    static uintptr_t Callback(MissionState* state, MissionOptionList* list, const MissionOptionCategory* category) {
        const auto result = Orig(state, list, category);

        // Update the rest of the categories
        for (s32 mission = cMissionOption_HoldingaKoopaTroopa; mission < cMissionOption_None2; ++mission) {
            /*
            Set the target categories as follows:
            ===================================================================
            cMissionOption_HoldingaKoopaTroopa = cMissionOptionCategory_Actions
            cMissionOption_NoSwings            = cMissionOptionCategory_Actions
            cMissionOption_StayinWater         = cMissionOptionCategory_Actions
            cMissionOption_StandingonaTree     = cMissionOptionCategory_Parts
            cMissionOption_Toad                = cMissionOptionCategory_Parts
            cMissionOption_HoldingaStone       = cMissionOptionCategory_Status
            ===================================================================
            */
            const MissionOptionCategory targetCategory =
                (mission <= cMissionOption_StayinWater) ? cMissionOptionCategory_Actions :
                ((mission <= cMissionOption_Toad) ? cMissionOptionCategory_Parts :
                cMissionOptionCategory_Status);

            /*
            Checks if ANY of the following are true
            1. The tried category is NOT correct for this mission
            2. If the part count for "None2" (Checkpoint flag) IS set (WARNING THIS IS DOMTHEWIZ' EDUCATED GUESS)
            3. If the part count for this mission IS zero
            */
            if (targetCategory != *category || (state->mMissionPartCount[cMissionOption_None2] & 1) || state->mMissionPartCount[mission] < 1) {
                continue;
            }
            
            if (targetCategory == cMissionOptionCategory_Status) {
                if (!state->mEnabled || !*state->mEnabled) {
                    continue;
                }
            }
            
            if (list->mSize >= list->mCapacity || !list->mFreeHead) {
                break;
            }

            void* node = list->mFreeHead;
            list->mFreeHead = *reinterpret_cast<void**>(node);
            *reinterpret_cast<s32*>(node) = mission;

            list->mEntries[list->mSize] = node;

            list->mSize++;
        }

        return result;
    }
};

HOOK_DEFINE_TRAMPOLINE(UpdateMissionCategories) {
    static uintptr_t Callback(MissionState* state) {
        const auto result = Orig(state);

        for (s32 mission = cMissionOption_HoldingaKoopaTroopa; mission < cMissionOption_None2; ++mission) {
            /*
            Set the target categories as follows:
            ===================================================================
            cMissionOption_HoldingaKoopaTroopa = cMissionOptionCategory_Actions
            cMissionOption_NoSwings            = cMissionOptionCategory_Actions
            cMissionOption_StayinWater         = cMissionOptionCategory_Actions
            cMissionOption_StandingonaTree     = cMissionOptionCategory_Parts
            cMissionOption_Toad                = cMissionOptionCategory_Parts
            cMissionOption_HoldingaStone       = cMissionOptionCategory_Status
            ===================================================================
            */
            const MissionOptionCategory targetCategory =
                (mission <= cMissionOption_StayinWater) ? cMissionOptionCategory_Actions :
                ((mission <= cMissionOption_Toad) ? cMissionOptionCategory_Parts :
                cMissionOptionCategory_Status);

            /*
            Checks if ANY of the following are true
            1. The tried category is NOT correct for this mission
            2. If the part count for "None2" (Checkpoint flag) IS set (WARNING THIS IS DOMTHEWIZ' EDUCATED GUESS)
            3. If the part count for this mission IS zero
            */
            if ((state->mMissionPartCount[cMissionOption_None2] & 1) || state->mMissionPartCount[mission] < 1) {
                continue;
            }
            
            if (targetCategory == cMissionOptionCategory_Status) {
                if (!state->mEnabled || !*state->mEnabled) {
                    continue;
                }
            }

            state->_58 |= 1 << targetCategory;
        }

        return result;
    }
};

// Gives Mushroom Platforms a bigger graphic on every even size width
struct __attribute__((packed)) __attribute__((aligned(1))) MushroomStruct {
     u8 mPadding0x1[32];
     u64 qword20;
     u8 mPadding0x2[36];
     u8 MushroomType;
};

struct struct_qword20_1 {
    u8 mPadding0x3[100];
    u32 dword64;
    u32 dword68;
};

static_assert(sizeof(MushroomStruct) == 0x4D, "");

HOOK_DEFINE_TRAMPOLINE(MushroomStuff) {
    static int Callback(MushroomStruct* a1, int PLACEHOLDER_tile_to_draw_x, int PLACEHOLDER_tile_to_draw_y) {
        int bigMushroomTileIndexList[9] = {0x2CA, 0x2CC, 0x2CE, 0x2EA, 0x2EC, 0x2EE, 0x2C8, 0x2E8, 0x0};
        int v10 = 0;
        int PLACEHOLDER_mushroom_tile_index = 0;
        struct_qword20_1 *qword20 = (struct_qword20_1 *)a1->qword20;
        int width = qword20->dword64;
        int height = qword20->dword68;
        // before we get started, lets go over some quirks
        // the width and height values start at 1 and go on
        // but the tile being drawn variables start at 0 and go on
        // also tile drawing position 0,0 is actually the bottom left tile of the mushroom platform
        // thanks a lot nintendo
        if ((a1->MushroomType > 1)||((width & 1)==1)||(width < 3)||(height == 1)){
        // is the mushroom platform type 3, less than 2 height, less than 3 width, or an odd width?
            return Orig(a1, PLACEHOLDER_tile_to_draw_x, PLACEHOLDER_tile_to_draw_y);
        } else {
            a1->MushroomType = (a1->MushroomType & 1);
            v10 = 0;
            // initialize the variable i used to offset the tile being drawn
            PLACEHOLDER_mushroom_tile_index = 8;
            // default tile is a blank space
            if (height - 1 == PLACEHOLDER_tile_to_draw_y) {
                // is this the topmost tile?
                if ((PLACEHOLDER_tile_to_draw_x >> 1) > 0){
                    // is this not the leftmost two tiles?
                    if ((PLACEHOLDER_tile_to_draw_x >> 1) == (width >> 1) - 1) {
                        // is this the rightmost tile?
                        PLACEHOLDER_mushroom_tile_index = (3 * a1->MushroomType) + 2;
                        // set the mushroom tile index to the right edge
                        // plus three if the variant is 1 so it uses the blue platforms
                        v10 = (PLACEHOLDER_tile_to_draw_x & 1) - 16;
                        // v10 is used to offset the tile being drawn by 1 vertically andor horizontally
                        // this is so that instead of checking for 12 different tiles, i only have to check for 3.
                    } else {
                        // guranteed to be the middle tiles
                        PLACEHOLDER_mushroom_tile_index = (3 * a1->MushroomType) + 1;
                        // set the mushroom tile index to the middles
                        // plus three if the variant is 1 so it uses the blue platforms
                        v10 = (PLACEHOLDER_tile_to_draw_x & 1) - 16;
                        // v10 is used to offset the tile being drawn by 1 vertically andor horizontally
                        // this is so that instead of checking for 12 different tiles, i only have to check for 3.
                    }
                } else {
                    // guranteed to be the leftmost tile
                    PLACEHOLDER_mushroom_tile_index = 3 * a1->MushroomType;
                    // set the mushroom tile index to the left edge
                    // plus three if the variant is 1 so it uses the blue platforms
                    v10 = (PLACEHOLDER_tile_to_draw_x & 1) - 16;
                    // v10 is used to offset the tile being drawn by 1 vertically andor horizontally
                    // this is so that instead of checking for 12 different tiles, i only have to check for 3.
                }
            } else if (height - 2 == PLACEHOLDER_tile_to_draw_y) {
                // is this the second from topmost tile?
                if ((PLACEHOLDER_tile_to_draw_x >> 1) > 0){
                    // is this not the leftmost two tiles?
                    if ((PLACEHOLDER_tile_to_draw_x >> 1) == (width >> 1) - 1) {
                        // is this the rightmost tile?
                        PLACEHOLDER_mushroom_tile_index = (3 * a1->MushroomType) + 2;
                        // set the mushroom tile index to the right edge
                        // plus three if the variant is 1 so it uses the blue platforms
                        v10 = (PLACEHOLDER_tile_to_draw_x & 1);
                        // v10 is used to offset the tile being drawn by 1 vertically andor horizontally
                        // this is so that instead of checking for 12 different tiles, i only have to check for 3.
                    } else {
                        // guranteed to be the middle tiles
                        PLACEHOLDER_mushroom_tile_index = (3 * a1->MushroomType) + 1;
                        // set the mushroom tile index to the middles
                        // plus three if the variant is 1 so it uses the blue platforms
                        v10 = (PLACEHOLDER_tile_to_draw_x & 1);
                        // v10 is used to offset the tile being drawn by 1 vertically andor horizontally
                        // this is so that instead of checking for 12 different tiles, i only have to check for 3.
                    }
                } else {
                    // guranteed to be the leftmost tile
                    PLACEHOLDER_mushroom_tile_index = 3 * a1->MushroomType;
                    // set the mushroom tile index to the left edge
                    // plus three if the variant is 1 so it uses the blue platforms
                    v10 = (PLACEHOLDER_tile_to_draw_x & 1);
                    // v10 is used to offset the tile being drawn by 1 vertically andor horizontally
                    // this is so that instead of checking for 12 different tiles, i only have to check for 3.
                }  
            } else if ((((PLACEHOLDER_tile_to_draw_x + (((width+2) >> 1) & 1)) >> 1)<< 1)<<1 == (width>>2)<<2) {
                // big gross line of code, basically it checks if the tile its trying to draw is one of the middle two tiles
                // so for the stem
                if (height - 3 == PLACEHOLDER_tile_to_draw_y) {
                    // is this the tippy top of the stem?
                    if (PLACEHOLDER_tile_to_draw_x == (width >> 1)) {
                        // checks if the tile is the left or right side of the stem
                        v10 = -15;
                    } else {
                        v10 = -16;
                    }
                    PLACEHOLDER_mushroom_tile_index = 6;
                    // tile index for the top of the stem
                } else if (height - 4 == PLACEHOLDER_tile_to_draw_y) {
                    // is this the lower part of the top of the stem?
                    if (PLACEHOLDER_tile_to_draw_x == (width >> 1)) {
                        // checks if the tile is the left or right side of the stem
                        v10 = 1;
                    } else {
                        v10 = 0;
                    }
                    // tile index for the top of the stem
                    PLACEHOLDER_mushroom_tile_index = 6;
                } else {
                    // guranteed to be the middle/lower part of the stem
                    if (PLACEHOLDER_tile_to_draw_x == (width >> 1)) {
                        // checks if the tile is the left or right side of the stem
                        v10 = -15;
                    } else {
                        v10 = -16;
                    }
                    // tile index for the middle of the stem
                    PLACEHOLDER_mushroom_tile_index = 7;
                }
            }
            return bigMushroomTileIndexList[PLACEHOLDER_mushroom_tile_index] + v10;
            // finally return the tile to draw + the offset variable
        }
    }
};

// Temporary
// Press the currently selected theme to load it's OOB theme 
HOOK_DEFINE_INLINE(ThemeBtnPress) {
    static void Callback(exl::hook::InlineCtx* ctx){
        u32 PreviousTheme = ctx->W[9];
        u32 CurrentTheme = ctx->W[10];
        if (PreviousTheme == CurrentTheme) {
            CurrentTheme = (CurrentTheme + 0xA) % 0x14;
        }
        ctx->W[21] = CurrentTheme;
        ctx->W[10] = CurrentTheme;
    }
};

extern "C" void exl_main(void *x0, void *x1) {
	exl::patch::CodePatcher codePatcher(0);
	exl::hook::Initialize();

	patchGetButton();
	patchGetButtonIndex();

	patchSceneButtonTextureHolderTextureInfoArraySize();
	patchGetButtonIconLoop();
	patchGetButtonSmallIconLoop();
	patchGetButtonLabelLoop();

	patchBtnPartsCtrlBufferSize();
	patchPopulateBtnPartsCtrlBuffer();

	patchIconPtrArraySize();
	patchTextSetterPtrArraySize();

	Init::InstallAtOffset(0x30);
	printFromStartTime::InstallAtOffset(0x620B90);
	UIEditLeftMenuSeq_sub_67::InstallAtOffset(0x18C9280);
	UIEditLeftMenuSeq_sub_68::InstallAtOffset(0x18C9E30);
	UIEditLeftMenuSeq_sub_74::InstallAtOffset(0x18CA930);

	ReplaceSceneSetEnum::InstallAtOffset(0xD92220);

	DisgustingTextureHolderTextureInfoHook::InstallAtOffset(0x18C8670);
	DisgustingTextureHolderTextureInfoPatch();

	DisgustingTextSetterHook::InstallAtOffset(0x18D3CA0);
	DisgustingTextSetterPatch();

	// 2D Rings patch
	patchExtraItemsIn2DRings::InstallAtOffset(0x1922B20);
	patchPaletteRingSize();

	// Stone crash fix
	IndexTrampolineHook::InstallAtOffset(0x16AAC20);

	// Enable Story Mode clear conditions
	BuildMissionOptions::InstallAtOffset(0xE5EB00);
    UpdateMissionCategories::InstallAtOffset(0xE5DC50);

	// Temporary
	// Press the currently selected theme to load it's OOB theme 
	ThemeBtnPress::InstallAtOffset(0x018CAAB8);

	//DebugHook::InstallAtOffset(0x17A5990);

	#pragma region Remap Theme Indexes
	//	Lp::Utl::ByamlIter::tryGetStringByKey
	codePatcher.Seek(0x00DA0B00);
	codePatcher.Write(0x5280004A);	//	MOV 	W10, #2
	codePatcher.Seek(0x00DA0B04);
	codePatcher.Write(0x1B0A2502);	//	MADD	W2, W8, W10, W9

	//	Lp::Utl::ByamlIter::tryGetFloatByKey
	codePatcher.Seek(0x00DA1D58);
	codePatcher.Write(0x5280004A);	//	MOV 	W10, #2
	codePatcher.Seek(0x00DA1D5C);
	codePatcher.Write(0x1B0A2502);	//	MADD	W2, W8, W10, W9
	#pragma endregion

	#pragma region Skip Intro Cutscene
	//	Lp::Utl::StateMachine::changeState from State::cIdle to State::cDisp, rather than State::cAppear, for Boot::UIBootSceneSeq
	codePatcher.Seek(0x017E432C);
	codePatcher.Write(0x52800081);	//	MOV 	W1, #4
	#pragma endregion

	#pragma region Preserve Levels Between Styles
	codePatcher.Seek(0x01037C70);
	codePatcher.Write(0xAA1F03E0);	//	MOV 	X0, XZR
	codePatcher.Seek(0x01037C74);
	codePatcher.Write(0xD65F03C0);	//	RET
	#pragma endregion

	#pragma region Corruption Bypass
	codePatcher.Seek(0x00FCAB10);
	codePatcher.Write(0x2A1F03E0);	//	MOV 	W0, WZR
	codePatcher.Seek(0x00FCAB14);
	codePatcher.Write(0xD65F03C0);	//	RET
	#pragma endregion

	// Some code patches needed for the clear conditions
	using namespace exl::armv8;
	codePatcher.Seek(0xE5D6D8);
    codePatcher.WriteInst(inst::CmpImmediate(reg::W11, 0x62));
    codePatcher.Seek(0xE5D8A4);
    codePatcher.WriteInst(inst::CmpImmediate(reg::W10, 0x62));
    codePatcher.Seek(0x18FFCDC);
    codePatcher.WriteInst(inst::CmpImmediate(reg::W8, 0x62));
    codePatcher.Seek(0x18FFD0C);
    codePatcher.WriteInst(inst::CmpImmediate(reg::W8, 0x62));
    codePatcher.Seek(0x18FFD38);
    codePatcher.WriteInst(inst::Movk(reg::W9, 0x300, inst::ShiftValue_16));
    codePatcher.Seek(0xE5E068);
    codePatcher.WriteInst(inst::CmpImmediate(reg::W8, 0x62));
    codePatcher.Seek(0xE5E098);
    codePatcher.WriteInst(inst::CmpImmediate(reg::W8, 0x62));
    codePatcher.Seek(0xE5E0C4);
    codePatcher.WriteInst(inst::Movk(reg::W9, 0x300, inst::ShiftValue_16));

	#pragma region Everything Uses Clear Pipes
	// codePatcher.Seek(0x0128DFA0);
	// codePatcher.Write(0x52800020);
	// codePatcher.Seek(0x0128DFA4);
	// codePatcher.Write(0xD65F03C0);
	#pragma endregion

	#pragma region No Vertical Scroll (Short Level)
	// codePatcher.Seek(0x0179A638);
	// codePatcher.Write(0xD0005BF7);
	// codePatcher.Seek(0x0179A640);
	// codePatcher.Write(0xBD4A7EE1);
	#pragma endregion

	#pragma region Semisolid Size Limit patch
	// codePatcher.Seek(0x00ED7618);
	// codePatcher.Write(0xF940852B);	//	LDR 	W11, [W9, #0x108]
	// codePatcher.Seek(0x00ED7624);
	// codePatcher.Write(0xF940016B);	//	LDR 	W11, [W11]
	// codePatcher.Seek(0x00ED7638);
	// codePatcher.Write(0xD2A86E08);	//	MOV 	W8, #0x43700000
	// codePatcher.Seek(0x00ED763C);
	// codePatcher.Write(0xF2E86508);	//	MOVK	W8, #0x4328, LSL #48
	#pragma endregion

	#pragma region Timer Limit patch
	// codePatcher.Seek(0x016AB754);
	// codePatcher.Write(0x529F8308);	//	MOV 	W8, #0xFC18
	// codePatcher.Seek(0x016AB758);
	// codePatcher.Write(0x72A07CE8);	//	MOVK	W8, #0x3E7, LSL #16
	// codePatcher.Seek(0x016AB798);
	// codePatcher.Write(0x2A1F03E9);	//	MOV 	W9, WZR

	// codePatcher.Seek(0x016D3F60);
	// codePatcher.Write(0x529F830A);	//	MOV 	W10, #0xFC18
	// codePatcher.Seek(0x016D3F64);
	// codePatcher.Write(0x72A07CEA);	//	MOVK	W10, #0x3E7, LSL #16
	// codePatcher.Seek(0x016D3F70);
	// codePatcher.Write(0x2A1F03EA);	//	MOV 	W10, WZR

	//	Timer in Editor
	// codePatcher.Seek(0x0190F31C);	//	Minimum Value
	// codePatcher.Write(0xD2800008);	//	MOVZ	X8, #0x0000
	// codePatcher.Seek(0x0190F320);	//	Maximum Value
	// codePatcher.Write(0xF2DFFFE8);	//	MOVK	X8, #0xFFFF, LSL #32
	
	//	Large inc/dec
	// codePatcher.Seek(0x019204CC);
	// codePatcher.Write(0x52800C88);	//	MOV 	W8, #0x64
	// codePatcher.Seek(0x01920584);
	// codePatcher.Write(0x52800C88);	//	MOV 	W8, #0x64

	//	Small inc/dec
	// codePatcher.Seek(0x019206C8);
	// codePatcher.Write(0x52800028);	//	MOV 	W8, #0x01
	// codePatcher.Seek(0x019206D4);
	// codePatcher.Write(0x52800028);	//	MOV 	W8, #0x01
	#pragma endregion

	// Add new "large" Mushroom Platform gfx to bottom right of field
	MushroomStuff::InstallAtOffset(0x00DB7210);
}

extern "C" NORETURN void exl_exception_entry() {
	EXL_ABORT("Default exception handler called!");
}
