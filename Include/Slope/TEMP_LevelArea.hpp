#pragma once

#include <BasicTypes.hpp>

#include <Slope/CustomEnums.hpp>

namespace slope {
	// https://github.com/liamadvance/smm2-documentation/blob/master/Course%20Format.md

	enum AutoscrollType : int8 {
		AutoscrollType_None,
		AutoscrollType_Slow,
		AutoscrollType_Normal,
		AutoscrollType_Fast,
		AutoscrollType_Custom,
	};

	enum ClearConditionCategory : int8 {
		ClearConditionCategory_None,
		ClearConditionCategory_Parts,
		ClearConditionCategory_Status,
		ClearConditionCategory_Actions,
	};

	enum GameVersion : int32 {
		GameVersion_1_0_0,
		GameVersion_1_0_1,
		GameVersion_1_1_0,
		GameVersion_2_0_0,
		GameVersion_3_0_0,
		GameVersion_3_0_1,
	};

	enum ManagementFlag : int32 {
		ManagementFlag_Required					=	1 << 0,
		ManagementFlag_ClearChecked				=	1 << 1,
		ManagementFlag_Unknown					=	1 << 2,
		ManagementFlag_LessonOrQuest			=	1 << 3,
		ManagementFlag_CannotUpload				=	1 << 4,
		ManagementFlag_HasClearCondition		=	1 << 5,
		ManagementFlag_HasSubAreaOrientation	=	1 << 6,
	};

	struct CourseAreaData {
		//	Area Header
		int8 sceneSet;
		AutoscrollType autoscrollType;
		int8 boundaryFlags; 		//	isLevelShort
		int8 orientation;			//	isLevelVertical
		int8 liquidEndHeight;
		int8 liquidMode;			//	0: static, 1: moves once, 2: loops
		int8 liquidSpeed;
		int8 liquidStartHeight;
		int32 boundsRight;
		int32 boundsTop;
		int32 boundsLeft;
		int32 boundsBottom;
		int32 flags;				//	1 << 1: night time
		int32 objectCount;
		int32 soundCount;
		int32 snakeBlockCount;
		int32 clearPipeCount;
		int32 piranhaCreeperCount;
		int32 exclamationBlockCount;
		int32 trackBlockCount;
		int32 dword_38;
		int32 groundCount;
		int32 trackCount;
		int32 icicleCount;
		//	Everything else.
		char PAD[0x2DE98];
	};
	static_assert(sizeof(CourseAreaData) == 0x2DEE0);

	struct CourseData {
		// Course Header
		int8 startYPos;
		int8 goalYPos;
		int16 goalXPos;
		int16 timer;
		int16 clearConditionCount;
		int16 saveYear;
		int8 saveMonth;
		int8 saveDay;
		int8 saveHour;
		int8 saveMinute;
		int8 autoscrollSpeed;
		ClearConditionCategory clearConditionCategory;
		int32 clearConditionCRC32;
		GameVersion gameVersion;
		ManagementFlag managementFlags;
		int32 clearCheckAttempts;
		int32 clearCheckTime;
		int32 creationID;
		int64 uploadID;
		GameVersion clearCheckGameVersion;
		char reserved_34[0xBC];
		int8 unknown_F0;
		char8 gameStyle[0x3];
		char16 courseName[0x21];
		char8 courseDescription[0xCA];
		//	Pad?
		char pad[0x10];
		//	Area Data
		CourseAreaData courseAreaData[2];
	};

	struct CourseAreaAccessor {
		virtual void sub_01();
		virtual void sub_02();
		virtual void getCourseAreaData();
		CourseAreaData* courseAreaData;
	};
}