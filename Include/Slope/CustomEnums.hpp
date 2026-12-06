#pragma once

#include <BasicTypes.hpp>

#ifndef		CUSTOMENUMS_HPP
#define		CUSTOMENUMS_HPP

enum Skin : uint32 {
	Skin_M1											=	0x0,
	Skin_M3											=	0x1,
	Skin_MW											=	0x2,
	Skin_WU											=	0x3,
	Skin_3W											=	0x4,
	Skin_COUNT										=	0x5,
};

enum GameMode
{
  GameMode_Edit = 0x0,
  GameMode_Trial = 0x1,
  GameMode_NormalPlay = 0x2,
};

enum seadSkin : uint32 {
	sSkin_Invalid									=	0x0,
	sSkin_M1										=	0x1,
	sSkin_M3										=	0x2,
	sSkin_MW										=	0x3,
	sSkin_WU										=	0x4,
	sSkin_3W										=	0x5,
	sSkin_COUNT										=	0x6,
};

enum SceneHour : uint32 {
	SceneHour_Day									=	0x0,
	SceneHour_Night									=	0x1,
};

enum MyWorldSceneSkin : uint32 {
	MyWorldSceneSkin_Plain							=	0x0,
	MyWorldSceneSkin_Athletic						=	0x1,
	MyWorldSceneSkin_Underground					=	0x2,
	MyWorldSceneSkin_Woods							=	0x3,
	MyWorldSceneSkin_Desert							=	0x4,
	MyWorldSceneSkin_Magma							=	0x5,
	MyWorldSceneSkin_Snow							=	0x6,
	MyWorldSceneSkin_Night							=	0x7,
	MyWorldSceneSkin_COUNT							=	0x8,
};

enum SceneSet : uint32 {
	SceneSet_Plain									=	0x0,
	SceneSet_Underground							=	0x1,
	SceneSet_Castle									=	0x2,
	SceneSet_Airship								=	0x3,
	SceneSet_Water									=	0x4,
	SceneSet_HauntedHouse							=	0x5,
	SceneSet_Snow									=	0x6,
	SceneSet_Desert									=	0x7,
	SceneSet_Athletic								=	0x8,
	SceneSet_Woods									=	0x9,
	SceneSet_COUNT									=	0xA,
};

/**
 * @brief 8 bit version of SceneSet enum
 */
enum SceneSet8 : uint32 {
	SceneSet8_Plain									=	0x0,
	SceneSet8_Underground							=	0x1,
	SceneSet8_Castle								=	0x2,
	SceneSet8_Airship								=	0x3,
	SceneSet8_Water									=	0x4,
	SceneSet8_HauntedHouse							=	0x5,
	SceneSet8_Snow									=	0x6,
	SceneSet8_Desert								=	0x7,
	SceneSet8_Athletic								=	0x8,
	SceneSet8_Woods									=	0x9,
	SceneSet8_COUNT									=	0xA,
};

enum SceneButtonIndex : uint32 {
	ButtonIndexScene_Plain							=	0x0,
	ButtonIndexScene_Underground					=	0x1,
	ButtonIndexScene_Water							=	0x2,
	ButtonIndexScene_Desert							=	0x3,
	ButtonIndexScene_Snow							=	0x4,
	ButtonIndexScene_Athletic						=	0x5,
	ButtonIndexScene_Forest							=	0x6,
	ButtonIndexScene_GhostHouse						=	0x7,
	ButtonIndexScene_Airship						=	0x8,
	ButtonIndexScene_Castle							=	0x9,
};

enum ButtonIndex : uint32 {
	L_Btn_00										=	0x00,
	L_Btn_01										=	0x01,
	L_Btn_02										=	0x02,
	L_Btn_03										=	0x03,
	L_Btn_04										=	0x04,
	L_Btn_05										=	0x05,
	L_Btn_06										=	0x06,
	L_Btn_07										=	0x07,
	L_Btn_08										=	0x08,
	L_Btn_09										=	0x09,
	L_Btn_10										=	0x0A,
	L_BdBalloon_00									=	0x0B,
	L_BdBalloon_00_2								=	0x0C,
	L_RingMenu_00__L_BdRingIconSet_00				=	0x0D,
	L_RingMenu_00__L_BdRingIconSet_01				=	0x0E,
	L_RingMenu_00__L_BdRingIconSet_02				=	0x0F,
	L_RingMenu_00__L_Category_00__L_BdBase_00		=	0x10,
	L_RingMenu_00__L_Category_00__L_BdBase_01		=	0x11,
	L_RingMenu_00__L_Category_00__L_BdBase_02		=	0x12,
	L_RingMenu_00__L_Category_00__L_BdBase_03		=	0x13,
	L_RingMenu_00__L_Category_01__L_BdBase_00		=	0x14,
	L_RingMenu_00__L_Category_01__L_BdBase_01		=	0x15,
	L_RingMenu_00__L_Category_01__L_BdBase_02		=	0x16,
	L_RingMenu_00__L_Category_01__L_BdBase_03		=	0x17,
	L_RingMenu_00__L_Category_01__L_BdBase_04		=	0x18,
	L_RingMenu_00__L_CloseBtn_00					=	0x19,
	L_PaletteSet_00__L_SoundBtn_00					=	0x1A,
	L_PaletteSet_00__L_SearchBtn_00					=	0x1B,
	L_PaletteSet_00__L_PaletteBtn_00				=	0x1C,
	L_PaletteSet_00__L_PaletteBtn_01				=	0x1D,
	L_PaletteSet_00__L_PaletteBtn_02				=	0x1E,
	L_PaletteSet_00__L_PaletteBtn_03				=	0x1F,
	L_PaletteSet_00__L_PaletteBtn_04				=	0x20,
	L_PaletteSet_00__L_PaletteBtn_05				=	0x21,
	L_PaletteSet_00__L_PaletteBtn_06				=	0x22,
	L_PaletteSet_00__L_PaletteBtn_07				=	0x23,
	L_PaletteSet_00__L_PaletteBtn_08				=	0x24,
	L_PaletteSet_00__L_PaletteBtn_09				=	0x25,
	L_PaletteSet_00__L_PaletteBtn_10				=	0x26,
	L_PaletteSet_00__L_PaletteBtn_11				=	0x27,
	L_PaletteSet_00__L_BdPaletteSet_00				=	0x28,
	L_Play_00__L_PlayBtn_00							=	0x29,
	L_Slider_00__L_AreaBtn_01						=	0x2A,
	L_Slider_00__L_VerticalBtn_01					=	0x2B,
	L_Slider_00__L_SlideBarV_00						=	0x2C,
	L_Slider_00__L_BtnG_01							=	0x2D,
	L_Slider_00__L_BtnS_01							=	0x2E,
	L_Slider_00__L_AreaBtn_00						=	0x2F,
	L_Slider_00__L_VerticalBtn_00					=	0x30,
	L_Slider_00__L_SlideBarH_00						=	0x31,
	L_Slider_00__L_BtnG_00							=	0x32,
	L_Slider_00__L_BtnS_00							=	0x33,
	L_Slider_00__L_BdSlideBarV_00					=	0x34,
	L_Slider_00__L_BdSlideBarH_00					=	0x35,
	L_LeftParts_00__L_SkinBtn_00					=	0x36,
	L_LeftParts_00__L_SceneBtn_00					=	0x37,
	L_LeftParts_00__L_WaterLevelBtn_00				=	0x38,
	L_LeftParts_00__L_ScrollBtn_00					=	0x39,
	L_LeftParts_00__L_ScrollEditBtn_00				=	0x3A,
	L_LeftParts_00__L_TimerBtn_00					=	0x3B,
	L_LeftParts_00__L_MissionBtn_00					=	0x3C,
	L_LeftParts_00__L_MultiEditBtn_00				=	0x3D,
	L_LeftParts_00__L_ZanzoBtn_00					=	0x3E,
	L_LeftParts_00__L_NoAutoScrollBtn_00			=	0x3F,
	L_LeftParts_00__L_AutoScrollBtn_00				=	0x40,
	L_LeftParts_00__L_AutoScrollBtn_01				=	0x41,
	L_LeftParts_00__L_AutoScrollBtn_02				=	0x42,
	L_LeftParts_00__L_AutoScrollBtn_06				=	0x43,
	L_LeftParts_00__L_AutoScrollBtn_03				=	0x44,
	L_LeftParts_00__L_AutoScrollBtn_04				=	0x45,
	L_LeftParts_00__L_AutoScrollBtn_05				=	0x46,
	L_LeftParts_00__L_ScrollUpBtn_00				=	0x47,
	L_LeftParts_00__L_ScrollDownBtn_00				=	0x48,
	L_LeftParts_00__L_ScrollDecideBtn_00			=	0x49,
	L_LeftParts_00__L_Timer_00__L_UpBtn_00			=	0x4A,
	L_LeftParts_00__L_Timer_00__L_DownBtn_00		=	0x4B,
	L_LeftParts_00__L_Timer_00__L_CenterButton_00	=	0x4C,
	L_LeftParts_00__L_TimerDecideBtn_00				=	0x4D,
	L_LeftParts_00__L_SceneListBtn_00				=	0x4E,
	L_LeftParts_00__L_SceneListBtn_01				=	0x4F,
	L_LeftParts_00__L_SceneListBtn_02				=	0x50,
	L_LeftParts_00__L_SceneListBtn_03				=	0x51,
	L_LeftParts_00__L_SceneListBtn_04				=	0x52,
	L_LeftParts_00__L_SceneListBtn_05				=	0x53,
	L_LeftParts_00__L_SceneListBtn_06				=	0x54,
	L_LeftParts_00__L_SceneListBtn_07				=	0x55,
	L_LeftParts_00__L_SceneListBtn_08				=	0x56,
	L_LeftParts_00__L_SceneListBtn_09				=	0x57,
	L_LeftParts_00__L_ChangeHourBtn_00				=	0x58,
	L_LeftParts_00__L_SkinListBtn_00				=	0x59,
	L_LeftParts_00__L_SkinListBtn_01				=	0x5A,
	L_LeftParts_00__L_SkinListBtn_02				=	0x5B,
	L_LeftParts_00__L_SkinListBtn_03				=	0x5C,
	L_LeftParts_00__L_SkinListBtn_04				=	0x5D,
	L_LeftParts_00__L_CloseBtn_00					=	0x5E,
	L_LeftParts_00__L_BdLeftParts_00				=	0x5F,
	L_RightParts_00__L_MenuBtn_00					=	0x60,
	L_RightParts_00__L_SaveBtn_00					=	0x61,
	L_RightParts_00__L_EraserBtn_00					=	0x62,
	L_RightParts_00__L_UndoBtn_00					=	0x63,
	L_RightParts_00__L_ResetBtn_00					=	0x64,
	L_RightParts_00__L_BdRightSet_00				=	0x65,
	L_PullBtnSlider_00								=	0x66,
	L_BdEdit_00										=	0x67,
	ButtonIndex_MAX									=	0x68,
};

enum TilemapIndex : uint16 {						//	Not Exhaustive.
	TilemapIndex_Empty								=	0x000,
	TilemapIndex_Block								=	0x001,
	TilemapIndex_QuestionBlock						=	0x002,
	TilemapIndex_InvisibleBlock						=	0x003,
	TilemapIndex_NoteBlock							=	0x004,
	TilemapIndex_EmptyBlock							=	0x005,
	TilemapIndex_HardBlock							=	0x006,
	TilemapIndex_Coin								=	0x007,

	// Flat conveyor belts
	TilemapIndex_BeltLeftSlowL						=	0x008,
	TilemapIndex_BeltLeftSlowM						=	0x009,
	TilemapIndex_BeltLeftSlowR						=	0x00A,
	TilemapIndex_BeltLeftFastL						=	0x018,
	TilemapIndex_BeltLeftFastM						=	0x019,
	TilemapIndex_BeltLeftFastR						=	0x01A,
	TilemapIndex_BeltRightSlowL						=	0x028,
	TilemapIndex_BeltRightSlowM						=	0x029,
	TilemapIndex_BeltRightSlowR						=	0x02A,
	TilemapIndex_BeltRightFastL						=	0x02B,
	TilemapIndex_BeltRightFastM						=	0x02C,
	TilemapIndex_BeltRightFastR						=	0x02D,
	TilemapIndex_Belt_Red_LeftSlowL					=	0x18A,
	TilemapIndex_Belt_Red_LeftSlowM					=	0x18B,
	TilemapIndex_Belt_Red_LeftSlowR					=	0x18C,
	TilemapIndex_Belt_Red_LeftFastL					=	0x18D,
	TilemapIndex_Belt_Red_LeftFastM					=	0x18E,
	TilemapIndex_Belt_Red_LeftFastR					=	0x18F,
	TilemapIndex_Belt_Red_RightSlowL				=	0x19A,
	TilemapIndex_Belt_Red_RightSlowM				=	0x19B,
	TilemapIndex_Belt_Red_RightSlowR				=	0x19C,
	TilemapIndex_Belt_Red_RightFastL				=	0x19D,
	TilemapIndex_Belt_Red_RightFastM				=	0x19E,
	TilemapIndex_Belt_Red_RightFastR				=	0x19F,
	TilemapIndex_Belt_Blue_LeftSlowL				=	0x270,
	TilemapIndex_Belt_Blue_LeftSlowM				=	0x271,
	TilemapIndex_Belt_Blue_LeftSlowR				=	0x272,
	TilemapIndex_Belt_Blue_LeftFastL				=	0x280,
	TilemapIndex_Belt_Blue_LeftFastM				=	0x281,
	TilemapIndex_Belt_Blue_LeftFastR				=	0x282,
	TilemapIndex_Belt_Blue_RightSlowL				=	0x290,
	TilemapIndex_Belt_Blue_RightSlowM				=	0x291,
	TilemapIndex_Belt_Blue_RightSlowR				=	0x292,
	TilemapIndex_Belt_Blue_RightFastL				=	0x2A0,
	TilemapIndex_Belt_Blue_RightFastM				=	0x2A1,
	TilemapIndex_Belt_Blue_RightFastR				=	0x2A2,

	// Regular pipe
	TilemapIndex_PipeGreenHorizontalLeftTop			=	0x00B,
	TilemapIndex_PipeGreenHorizontalLeftBottom		=	0x01B,
	TilemapIndex_PipeGreenHorizontalMiddleTop		=	0x00C,
	TilemapIndex_PipeGreenHorizontalMiddleBottom	=	0x01C,
	TilemapIndex_PipeGreenHorizontalRightTop		=	0x00D,
	TilemapIndex_PipeGreenHorizontalRightBottom		=	0x01D,
	TilemapIndex_PipeGreenVerticalTopLeft			=	0x00E,
	TilemapIndex_PipeGreenVerticalTopRight			=	0x00F,
	TilemapIndex_PipeGreenVerticalMiddleLeft		=	0x01E,
	TilemapIndex_PipeGreenVerticalMiddleRight		=	0x01F,
	TilemapIndex_PipeGreenVerticalBottomLeft		=	0x02E,
	TilemapIndex_PipeGreenVerticalBottomRight		=	0x02F,

	TilemapIndex_PipeRedHorizontalLeftTop			=	0x184,
	TilemapIndex_PipeRedHorizontalLeftBottom		=	0x194,
	TilemapIndex_PipeRedHorizontalMiddleTop			=	0x185,
	TilemapIndex_PipeRedHorizontalMiddleBottom		=	0x195,
	TilemapIndex_PipeRedHorizontalRightTop			=	0x186,
	TilemapIndex_PipeRedHorizontalRightBottom		=	0x196,
	TilemapIndex_PipeRedVerticalTopLeft				=	0x256,
	TilemapIndex_PipeRedVerticalTopRight			=	0x257,
	TilemapIndex_PipeRedVerticalMiddleLeft			=	0x266,
	TilemapIndex_PipeRedVerticalMiddleRight			=	0x267,
	TilemapIndex_PipeRedVerticalBottomLeft			=	0x25C,
	TilemapIndex_PipeRedVerticalBottomRight			=	0x25D,

	TilemapIndex_PipeYellowHorizontalLeftTop		=	0x250,
	TilemapIndex_PipeYellowHorizontalLeftBottom		=	0x260,
	TilemapIndex_PipeYellowHorizontalMiddleTop		=	0x251,
	TilemapIndex_PipeYellowHorizontalMiddleBottom	=	0x261,
	TilemapIndex_PipeYellowHorizontalRightTop		=	0x252,
	TilemapIndex_PipeYellowHorizontalRightBottom	=	0x262,
	TilemapIndex_PipeYellowVerticalTopLeft			=	0x258,
	TilemapIndex_PipeYellowVerticalTopRight			=	0x259,
	TilemapIndex_PipeYellowVerticalMiddleLeft		=	0x268,
	TilemapIndex_PipeYellowVerticalMiddleRight		=	0x269,
	TilemapIndex_PipeYellowVerticalBottomLeft		=	0x25E,
	TilemapIndex_PipeYellowVerticalBottomRight		=	0x25F,

	TilemapIndex_PipeBlueHorizontalLeftTop			=	0x253,
	TilemapIndex_PipeBlueHorizontalLeftBottom		=	0x263,
	TilemapIndex_PipeBlueHorizontalMiddleTop		=	0x254,
	TilemapIndex_PipeBlueHorizontalMiddleBottom		=	0x264,
	TilemapIndex_PipeBlueHorizontalRightTop			=	0x255,
	TilemapIndex_PipeBlueHorizontalRightBottom		=	0x265,
	TilemapIndex_PipeBlueVerticalTopLeft			=	0x25A,
	TilemapIndex_PipeBlueVerticalTopRight			=	0x25B,
	TilemapIndex_PipeBlueVerticalMiddleLeft			=	0x26A,
	TilemapIndex_PipeBlueVerticalMiddleRight		=	0x26B,
	TilemapIndex_PipeBlueVerticalBottomLeft			=	0x26C,
	TilemapIndex_PipeBlueVerticalBottomRight		=	0x26D,

	// Ground deco
	TilemapIndex_GroundDecoration1x1				=	0x010,
	TilemapIndex_GroundDecoration1x2Top				=	0x011,
	TilemapIndex_GroundDecoration1x2Bottom			=	0x012,
	TilemapIndex_GroundDecoration1x3Top				=	0x013,
	TilemapIndex_GroundDecoration1x3Middle			=	0x014,
	TilemapIndex_GroundDecoration1x3Bottom			=	0x015,
	TilemapIndex_GroundDecoration3x1Left			=	0x08D,
	TilemapIndex_GroundDecoration3x1Middle			=	0x08E,
	TilemapIndex_GroundDecoration3x1Right			=	0x08F,
	
	// Bridge
	TilemapIndex_BridgeRailingLeft					=	0x020,
	TilemapIndex_BridgeRailingMiddle				=	0x021,
	TilemapIndex_BridgeRailingRight					=	0x022,
	TilemapIndex_BridgeLeft							=	0x030,
	TilemapIndex_BridgeMiddle						=	0x031,
	TilemapIndex_BridgeRight						=	0x032,

	// Mushroom platforms
	TilemapIndex_GroundMushroomStemOffsetTopLeft	=	0x016,
	TilemapIndex_GroundMushroomStemOffsetTopRight	=	0x017,
	TilemapIndex_GroundMushroomStemOffsetLeft		=	0x026,
	TilemapIndex_GroundMushroomStemOffsetRight		=	0x027,
	TilemapIndex_GroundMushroomStemTop				=	0x036,
	TilemapIndex_GroundMushroomStem					=	0x046,
	

	TilemapIndex_GroundMushroomALeft				=	0x023,
	TilemapIndex_GroundMushroomAMiddle				=	0x024,
	TilemapIndex_GroundMushroomARight				=	0x025,
	TilemapIndex_GroundMushroomBLeft				=	0x033,
	TilemapIndex_GroundMushroomBMiddle				=	0x034,
	TilemapIndex_GroundMushroomBRight				=	0x035,
	TilemapIndex_GroundMushroomCLeft				=	0x043,
	TilemapIndex_GroundMushroomCMiddle				=	0x044,
	TilemapIndex_GroundMushroomCRight				=	0x045,

	// Semi-solids
	TilemapIndex_GroundBoxATopLeft					=	0x037,
	TilemapIndex_GroundBoxATopMiddle				=	0x038,
	TilemapIndex_GroundBoxATopRight					=	0x039,
	TilemapIndex_GroundBoxAMiddleLeftVariation1		=	0x047,
	TilemapIndex_GroundBoxAMiddleVariation1			=	0x048,
	TilemapIndex_GroundBoxAMiddleRightVariation1	=	0x049,
	TilemapIndex_GroundBoxAMiddleLeftVariation2		=	0x057,
	TilemapIndex_GroundBoxAMiddleVariation2			=	0x058,
	TilemapIndex_GroundBoxAMiddleRightVariation2	=	0x059,
	TilemapIndex_GroundBoxABottomLeft				=	0x067,
	TilemapIndex_GroundBoxABottomMiddle				=	0x068,
	TilemapIndex_GroundBoxABottomRight				=	0x069,

	TilemapIndex_GroundBoxBTopLeft					=	0x03A,
	TilemapIndex_GroundBoxBTopMiddle				=	0x03B,
	TilemapIndex_GroundBoxBTopRight					=	0x03C,
	TilemapIndex_GroundBoxBMiddleLeftVariation1		=	0x04A,
	TilemapIndex_GroundBoxBMiddleVariation1			=	0x04B,
	TilemapIndex_GroundBoxBMiddleRightVariation1	=	0x04C,
	TilemapIndex_GroundBoxBMiddleLeftVariation2		=	0x05A,
	TilemapIndex_GroundBoxBMiddleVariation2			=	0x05B,
	TilemapIndex_GroundBoxBMiddleRightVariation2	=	0x05C,
	TilemapIndex_GroundBoxBBottomLeft				=	0x06A,
	TilemapIndex_GroundBoxBBottomMiddle				=	0x06B,
	TilemapIndex_GroundBoxBBottomRight				=	0x06C,

	TilemapIndex_GroundBoxCTopLeft					=	0x03D,
	TilemapIndex_GroundBoxCTopMiddle				=	0x03E,
	TilemapIndex_GroundBoxCTopRight					=	0x03F,
	TilemapIndex_GroundBoxCMiddleLeftVariation1		=	0x04D,
	TilemapIndex_GroundBoxCMiddleVariation1			=	0x04E,
	TilemapIndex_GroundBoxCMiddleRightVariation1	=	0x04F,
	TilemapIndex_GroundBoxCMiddleLeftVariation2		=	0x05D,
	TilemapIndex_GroundBoxCMiddleVariation2			=	0x05E,
	TilemapIndex_GroundBoxCMiddleRightVariation2	=	0x05F,
	TilemapIndex_GroundBoxCBottomLeft				=	0x06D,
	TilemapIndex_GroundBoxCBottomMiddle				=	0x06E,
	TilemapIndex_GroundBoxCBottomRight				=	0x06F,

	// Block fragments
	TilemapIndex_BrickFragment						=	0x050,
	TilemapIndex_QuestionBlockFragment				=	0x051,
	TilemapIndex_EmptyBlockFragment					=	0x052,
	TilemapIndex_HardBlockFragment					=	0x053,

	TilemapIndex_IceBlockFragment					=	0x088,

	TilemapIndex_VineTop							=	0x07D,
	TilemapIndex_VineMiddle							=	0x07E,
	TilemapIndex_VineBottom							=	0x07F,

	// Tracks
	TilemapIndex_Rail_Junction_TL_TR				=	0x054,
	TilemapIndex_Rail_Junction_BL_BR				=	0x055,
	TilemapIndex_Rail_Mid_Horizontal				=	0x060,
	TilemapIndex_Rail_Mid_Vertical					=	0x061,
	TilemapIndex_Rail_Mid_TL_BR_Diagonal			=	0x062,
	TilemapIndex_Rail_Mid_TR_BL_Diagonal			=	0x063,
	TilemapIndex_Rail_Junction_TL_BL				=	0x064,
	TilemapIndex_Rail_Junction_TR_BR				=	0x065,
	TilemapIndex_Rail_ClosedJunction_Left			=	0x070,
	TilemapIndex_Rail_ClosedJunction_Right			=	0x071,
	TilemapIndex_Rail_ClosedJunction_Down			=	0x072,
	TilemapIndex_Rail_ClosedJunction_Up				=	0x073,
	TilemapIndex_Rail_ClosedJunction_BR				=	0x074,
	TilemapIndex_Rail_ClosedJunction_TL				=	0x075,
	TilemapIndex_Rail_ClosedJunction_TR				=	0x076,
	TilemapIndex_Rail_ClosedJunction_BL				=	0x077,
	TilemapIndex_Rail_OpenJunction_Left				=	0x080,
	TilemapIndex_Rail_OpenJunction_Right			=	0x081,
	TilemapIndex_Rail_OpenJunction_Down				=	0x082,
	TilemapIndex_Rail_OpenJunction_Up				=	0x083,
	TilemapIndex_Rail_OpenJunction_BR				=	0x084,
	TilemapIndex_Rail_OpenJunction_TL				=	0x085,
	TilemapIndex_Rail_OpenJunction_TR				=	0x086,
	TilemapIndex_Rail_OpenJunction_BL				=	0x087,
	TilemapIndex_Rail_Junction_L_R					=	0x090,
	TilemapIndex_Rail_Junction_U_D					=	0x091,
	TilemapIndex_Rail_Junction_TL_BR				=	0x092,
	TilemapIndex_Rail_Junction_TR_BL				=	0x093,
	TilemapIndex_Rail_Junction_U_R					=	0x094,
	TilemapIndex_Rail_Junction_D_R					=	0x095,
	TilemapIndex_Rail_Junction_L_D					=	0x096,
	TilemapIndex_Rail_Junction_L_U					=	0x097,
	TilemapIndex_Rail_Junction_U_TR					=	0x098,
	TilemapIndex_Rail_Junction_U_BR					=	0x099,
	TilemapIndex_Rail_Junction_U_BL					=	0x09A,
	TilemapIndex_Rail_Junction_U_TL					=	0x09B,
	TilemapIndex_Rail_Junction_R_BR					=	0x09C,
	TilemapIndex_Rail_Junction_R_BL					=	0x09D,
	TilemapIndex_Rail_Junction_R_TL					=	0x09E,
	TilemapIndex_Rail_Junction_R_TR					=	0x09F,
	TilemapIndex_Rail_Junction_D_BL					=	0x0A0,
	TilemapIndex_Rail_Junction_D_TL					=	0x0A1,
	TilemapIndex_Rail_Junction_D_TR					=	0x0A2,
	TilemapIndex_Rail_Junction_D_BR					=	0x0A3,
	TilemapIndex_Rail_Junction_L_TL					=	0x0A4,
	TilemapIndex_Rail_Junction_L_TR					=	0x0A5,
	TilemapIndex_Rail_Junction_L_BR					=	0x0A6,
	TilemapIndex_Rail_Junction_L_BL					=	0x0A7,

	TilemapIndex_Rail_Mid_R_D_TL					=	0x0A8,
	TilemapIndex_Rail_Mid_R_D_TR					=	0x0A9,
	TilemapIndex_Rail_Mid_R_D_BL					=	0x0AA,
	TilemapIndex_Rail_Mid_R_D_BR					=	0x0AB,
	TilemapIndex_Rail_Mid_U_R_TL					=	0x0AC,
	TilemapIndex_Rail_Mid_U_R_TR					=	0x0AD,
	TilemapIndex_Rail_Mid_U_R_BL					=	0x0AE,
	TilemapIndex_Rail_Mid_U_R_BR					=	0x0AF,
	TilemapIndex_Rail_Mid_L_D_TL					=	0x0B0,
	TilemapIndex_Rail_Mid_L_D_TR					=	0x0B1,
	TilemapIndex_Rail_Mid_L_D_BL					=	0x0B2,
	TilemapIndex_Rail_Mid_L_D_BR					=	0x0B3,
	TilemapIndex_Rail_Mid_L_U_TL					=	0x0B4,
	TilemapIndex_Rail_Mid_L_U_TR					=	0x0B5,
	TilemapIndex_Rail_Mid_L_U_BL					=	0x0B6,
	TilemapIndex_Rail_Mid_L_U_BR					=	0x0B7,

	TilemapIndex_Rail_Dotted_TL_BR					=	0x204,
	TilemapIndex_Rail_Dotted_TR_BL					=	0x205,
	TilemapIndex_Rail_LoneOpenJunction				=	0x206,
	TilemapIndex_Rail_LoneClosedJunction			=	0x207,
	TilemapIndex_Rail_LoneClosedJunction_TL			=	0x208,
	TilemapIndex_Rail_LoneClosedJunction_TR			=	0x209,
	TilemapIndex_Rail_LoneClosedJunction_BL			=	0x20A,
	TilemapIndex_Rail_LoneClosedJunction_BR			=	0x20B,
	TilemapIndex_Rail_LoneOpenJunction_TL			=	0x20C,
	TilemapIndex_Rail_LoneOpenJunction_TR			=	0x20D,
	TilemapIndex_Rail_LoneOpenJunction_BL			=	0x20E,
	TilemapIndex_Rail_LoneOpenJunction_BR			=	0x20F,

	TilemapIndex_Rail_ClosedJunction_TL_U			=	0x214,
	TilemapIndex_Rail_ClosedJunction_TL_TR			=	0x215,
	TilemapIndex_Rail_ClosedJunction_TL_R			=	0x216,
	TilemapIndex_Rail_ClosedJunction_TL_BR			=	0x217,
	TilemapIndex_Rail_ClosedJunction_TL_D			=	0x218,
	TilemapIndex_Rail_ClosedJunction_TL_BL			=	0x219,
	TilemapIndex_Rail_ClosedJunction_TL_L			=	0x21A,

	TilemapIndex_Rail_ClosedJunction_TR_TL			=	0x21B,
	TilemapIndex_Rail_ClosedJunction_TR_U			=	0x21C,
	TilemapIndex_Rail_ClosedJunction_TR_R			=	0x21D,
	TilemapIndex_Rail_ClosedJunction_TR_BR			=	0x21E,
	TilemapIndex_Rail_ClosedJunction_TR_D			=	0x21F,
	TilemapIndex_Rail_ClosedJunction_TR_BL			=	0x220,
	TilemapIndex_Rail_ClosedJunction_TR_L			=	0x221,

	TilemapIndex_Rail_ClosedJunction_BL_TL			=	0x222,
	TilemapIndex_Rail_ClosedJunction_BL_U			=	0x223,
	TilemapIndex_Rail_ClosedJunction_BL_TR			=	0x224,
	TilemapIndex_Rail_ClosedJunction_BL_R			=	0x225,
	TilemapIndex_Rail_ClosedJunction_BL_BR			=	0x226,
	TilemapIndex_Rail_ClosedJunction_BL_D			=	0x227,
	TilemapIndex_Rail_ClosedJunction_BL_L			=	0x228,

	TilemapIndex_Rail_ClosedJunction_BR_TL			=	0x229,
	TilemapIndex_Rail_ClosedJunction_BR_U			=	0x22A,
	TilemapIndex_Rail_ClosedJunction_BR_TR			=	0x22B,
	TilemapIndex_Rail_ClosedJunction_BR_R			=	0x22C,
	TilemapIndex_Rail_ClosedJunction_BR_D			=	0x22D,
	TilemapIndex_Rail_ClosedJunction_BR_BL			=	0x22E,
	TilemapIndex_Rail_ClosedJunction_BR_L			=	0x22F,

	TilemapIndex_Rail_Red_L1						=	0x230,
	TilemapIndex_Rail_Blue_L1						=	0x231,
	TilemapIndex_Rail_Red_L2						=	0x232,
	TilemapIndex_Rail_Blue_L2						=	0x233,

	TilemapIndex_Rail_Red_R1						=	0x234,
	TilemapIndex_Rail_Blue_R1						=	0x235,
	TilemapIndex_Rail_Red_R2						=	0x236,
	TilemapIndex_Rail_Blue_R2						=	0x237,

	TilemapIndex_Rail_Red_U1						=	0x238,
	TilemapIndex_Rail_Blue_U1						=	0x239,
	TilemapIndex_Rail_Red_U2						=	0x23A,
	TilemapIndex_Rail_Blue_U2						=	0x23B,

	TilemapIndex_Rail_Red_D1						=	0x23C,
	TilemapIndex_Rail_Blue_D1						=	0x23D,
	TilemapIndex_Rail_Red_D2						=	0x23E,
	TilemapIndex_Rail_Blue_D2						=	0x23F,

	// Conveyors
	TilemapIndex_SlopeBelt_Up_LeftSlow_TL			=	0x104,
	TilemapIndex_SlopeBelt_Up_LeftSlow_T			=	0x105,
	TilemapIndex_SlopeBelt_Up_LeftSlow_TR			=	0x106,
	TilemapIndex_SlopeBelt_Up_LeftSlow_BL			=	0x114,
	TilemapIndex_SlopeBelt_Up_LeftSlow_B			=	0x115,
	TilemapIndex_SlopeBelt_Up_LeftSlow_BR			=	0x116,
													
	TilemapIndex_SlopeBelt_Down_LeftSlow_TL			=	0x107,
	TilemapIndex_SlopeBelt_Down_LeftSlow_T			=	0x108,
	TilemapIndex_SlopeBelt_Down_LeftSlow_TR			=	0x109,
	TilemapIndex_SlopeBelt_Down_LeftSlow_BL			=	0x117,
	TilemapIndex_SlopeBelt_Down_LeftSlow_B			=	0x118,
	TilemapIndex_SlopeBelt_Down_LeftSlow_BR			=	0x119,
													
	TilemapIndex_SlopeBelt_Up_RightSlow_TL			=	0x10A,
	TilemapIndex_SlopeBelt_Up_RightSlow_T			=	0x10B,
	TilemapIndex_SlopeBelt_Up_RightSlow_TR			=	0x10C,
	TilemapIndex_SlopeBelt_Up_RightSlow_BL			=	0x11A,
	TilemapIndex_SlopeBelt_Up_RightSlow_B			=	0x11B,
	TilemapIndex_SlopeBelt_Up_RightSlow_BR			=	0x11C,
													
	TilemapIndex_SlopeBelt_Down_RightSlow_TL		=	0x10D,
	TilemapIndex_SlopeBelt_Down_RightSlow_T			=	0x10E,
	TilemapIndex_SlopeBelt_Down_RightSlow_TR		=	0x10F,
	TilemapIndex_SlopeBelt_Down_RightSlow_BL		=	0x11D,
	TilemapIndex_SlopeBelt_Down_RightSlow_B			=	0x11E,
	TilemapIndex_SlopeBelt_Down_RightSlow_BR		=	0x11F,
													
	TilemapIndex_SlopeBelt_Up_LeftFast_TL			=	0x124,
	TilemapIndex_SlopeBelt_Up_LeftFast_T			=	0x125,
	TilemapIndex_SlopeBelt_Up_LeftFast_TR			=	0x126,
	TilemapIndex_SlopeBelt_Up_LeftFast_BL			=	0x134,
	TilemapIndex_SlopeBelt_Up_LeftFast_B			=	0x135,
	TilemapIndex_SlopeBelt_Up_LeftFast_BR			=	0x136,
													
	TilemapIndex_SlopeBelt_Down_LeftFast_TL			=	0x127,
	TilemapIndex_SlopeBelt_Down_LeftFast_T			=	0x128,
	TilemapIndex_SlopeBelt_Down_LeftFast_TR			=	0x129,
	TilemapIndex_SlopeBelt_Down_LeftFast_BL			=	0x137,
	TilemapIndex_SlopeBelt_Down_LeftFast_B			=	0x138,
	TilemapIndex_SlopeBelt_Down_LeftFast_BR			=	0x139,
													
	TilemapIndex_SlopeBelt_Up_RightFast_TL			=	0x12A,
	TilemapIndex_SlopeBelt_Up_RightFast_T			=	0x12B,
	TilemapIndex_SlopeBelt_Up_RightFast_TR			=	0x12C,
	TilemapIndex_SlopeBelt_Up_RightFast_BL			=	0x13A,
	TilemapIndex_SlopeBelt_Up_RightFast_B			=	0x13B,
	TilemapIndex_SlopeBelt_Up_RightFast_BR			=	0x13C,
													
	TilemapIndex_SlopeBelt_Down_RightFast_TL		=	0x12D,
	TilemapIndex_SlopeBelt_Down_RightFast_T			=	0x12E,
	TilemapIndex_SlopeBelt_Down_RightFast_TR		=	0x12F,
	TilemapIndex_SlopeBelt_Down_RightFast_BL		=	0x13D,
	TilemapIndex_SlopeBelt_Down_RightFast_B			=	0x13E,
	TilemapIndex_SlopeBelt_Down_RightFast_BR		=	0x13F,

	TilemapIndex_SlopeBelt_Up_Red_LeftSlow_TL		=	0x144,
	TilemapIndex_SlopeBelt_Up_Red_LeftSlow_T		=	0x145,
	TilemapIndex_SlopeBelt_Up_Red_LeftSlow_TR		=	0x146,
	TilemapIndex_SlopeBelt_Up_Red_LeftSlow_BL		=	0x154,
	TilemapIndex_SlopeBelt_Up_Red_LeftSlow_B		=	0x155,
	TilemapIndex_SlopeBelt_Up_Red_LeftSlow_BR		=	0x156,
													
	TilemapIndex_SlopeBelt_Down_Red_LeftSlow_TL		=	0x147,
	TilemapIndex_SlopeBelt_Down_Red_LeftSlow_T		=	0x148,
	TilemapIndex_SlopeBelt_Down_Red_LeftSlow_TR		=	0x149,
	TilemapIndex_SlopeBelt_Down_Red_LeftSlow_BL		=	0x157,
	TilemapIndex_SlopeBelt_Down_Red_LeftSlow_B		=	0x158,
	TilemapIndex_SlopeBelt_Down_Red_LeftSlow_BR		=	0x159,
													
	TilemapIndex_SlopeBelt_Up_Red_RightSlow_TL		=	0x14A,
	TilemapIndex_SlopeBelt_Up_Red_RightSlow_T		=	0x14B,
	TilemapIndex_SlopeBelt_Up_Red_RightSlow_TR		=	0x14C,
	TilemapIndex_SlopeBelt_Up_Red_RightSlow_BL		=	0x15A,
	TilemapIndex_SlopeBelt_Up_Red_RightSlow_B		=	0x15B,
	TilemapIndex_SlopeBelt_Up_Red_RightSlow_BR		=	0x15C,
													
	TilemapIndex_SlopeBelt_Down_Red_RightSlow_TL	=	0x14D,
	TilemapIndex_SlopeBelt_Down_Red_RightSlow_T		=	0x14E,
	TilemapIndex_SlopeBelt_Down_Red_RightSlow_TR	=	0x14F,
	TilemapIndex_SlopeBelt_Down_Red_RightSlow_BL	=	0x15D,
	TilemapIndex_SlopeBelt_Down_Red_RightSlow_B		=	0x15E,
	TilemapIndex_SlopeBelt_Down_Red_RightSlow_BR	=	0x15F,
													
	TilemapIndex_SlopeBelt_Up_Red_LeftFast_TL		=	0x164,
	TilemapIndex_SlopeBelt_Up_Red_LeftFast_T		=	0x165,
	TilemapIndex_SlopeBelt_Up_Red_LeftFast_TR		=	0x166,
	TilemapIndex_SlopeBelt_Up_Red_LeftFast_BL		=	0x174,
	TilemapIndex_SlopeBelt_Up_Red_LeftFast_B		=	0x175,
	TilemapIndex_SlopeBelt_Up_Red_LeftFast_BR		=	0x176,
													
	TilemapIndex_SlopeBelt_Down_Red_LeftFast_TL		=	0x167,
	TilemapIndex_SlopeBelt_Down_Red_LeftFast_T		=	0x168,
	TilemapIndex_SlopeBelt_Down_Red_LeftFast_TR		=	0x169,
	TilemapIndex_SlopeBelt_Down_Red_LeftFast_BL		=	0x177,
	TilemapIndex_SlopeBelt_Down_Red_LeftFast_B		=	0x178,
	TilemapIndex_SlopeBelt_Down_Red_LeftFast_BR		=	0x179,
													
	TilemapIndex_SlopeBelt_Up_Red_RightFast_TL		=	0x16A,
	TilemapIndex_SlopeBelt_Up_Red_RightFast_T		=	0x16B,
	TilemapIndex_SlopeBelt_Up_Red_RightFast_TR		=	0x16C,
	TilemapIndex_SlopeBelt_Up_Red_RightFast_BL		=	0x17A,
	TilemapIndex_SlopeBelt_Up_Red_RightFast_B		=	0x17B,
	TilemapIndex_SlopeBelt_Up_Red_RightFast_BR		=	0x17C,
													
	TilemapIndex_SlopeBelt_Down_Red_RightFast_TL	=	0x16D,
	TilemapIndex_SlopeBelt_Down_Red_RightFast_T		=	0x16E,
	TilemapIndex_SlopeBelt_Down_Red_RightFast_TR	=	0x16F,
	TilemapIndex_SlopeBelt_Down_Red_RightFast_BL	=	0x17D,
	TilemapIndex_SlopeBelt_Down_Red_RightFast_B		=	0x17E,
	TilemapIndex_SlopeBelt_Down_Red_RightFast_BR	=	0x17F,

	TilemapIndex_SlopeBelt_Up_Blue_LeftSlow_TL		=	0x273,
	TilemapIndex_SlopeBelt_Up_Blue_LeftSlow_T		=	0x274,
	TilemapIndex_SlopeBelt_Up_Blue_LeftSlow_TR		=	0x275,
	TilemapIndex_SlopeBelt_Up_Blue_LeftSlow_BL		=	0x283,
	TilemapIndex_SlopeBelt_Up_Blue_LeftSlow_B		=	0x284,
	TilemapIndex_SlopeBelt_Up_Blue_LeftSlow_BR		=	0x285,
													
	TilemapIndex_SlopeBelt_Down_Blue_LeftSlow_TL	=	0x276,
	TilemapIndex_SlopeBelt_Down_Blue_LeftSlow_T		=	0x277,
	TilemapIndex_SlopeBelt_Down_Blue_LeftSlow_TR	=	0x278,
	TilemapIndex_SlopeBelt_Down_Blue_LeftSlow_BL	=	0x286,
	TilemapIndex_SlopeBelt_Down_Blue_LeftSlow_B		=	0x287,
	TilemapIndex_SlopeBelt_Down_Blue_LeftSlow_BR	=	0x288,
													
	TilemapIndex_SlopeBelt_Up_Blue_RightSlow_TL		=	0x279,
	TilemapIndex_SlopeBelt_Up_Blue_RightSlow_T		=	0x27A,
	TilemapIndex_SlopeBelt_Up_Blue_RightSlow_TR		=	0x27B,
	TilemapIndex_SlopeBelt_Up_Blue_RightSlow_BL		=	0x289,
	TilemapIndex_SlopeBelt_Up_Blue_RightSlow_B		=	0x28A,
	TilemapIndex_SlopeBelt_Up_Blue_RightSlow_BR		=	0x28B,
													
	TilemapIndex_SlopeBelt_Down_Blue_RightSlow_TL	=	0x27C,
	TilemapIndex_SlopeBelt_Down_Blue_RightSlow_T	=	0x27D,
	TilemapIndex_SlopeBelt_Down_Blue_RightSlow_TR	=	0x27E,
	TilemapIndex_SlopeBelt_Down_Blue_RightSlow_BL	=	0x28C,
	TilemapIndex_SlopeBelt_Down_Blue_RightSlow_B	=	0x28D,
	TilemapIndex_SlopeBelt_Down_Blue_RightSlow_BR	=	0x28E,
													
	TilemapIndex_SlopeBelt_Up_Blue_LeftFast_TL		=	0x293,
	TilemapIndex_SlopeBelt_Up_Blue_LeftFast_T		=	0x294,
	TilemapIndex_SlopeBelt_Up_Blue_LeftFast_TR		=	0x295,
	TilemapIndex_SlopeBelt_Up_Blue_LeftFast_BL		=	0x2A3,
	TilemapIndex_SlopeBelt_Up_Blue_LeftFast_B		=	0x2A4,
	TilemapIndex_SlopeBelt_Up_Blue_LeftFast_BR		=	0x2A5,
													
	TilemapIndex_SlopeBelt_Down_Blue_LeftFast_TL	=	0x296,
	TilemapIndex_SlopeBelt_Down_Blue_LeftFast_T		=	0x297,
	TilemapIndex_SlopeBelt_Down_Blue_LeftFast_TR	=	0x298,
	TilemapIndex_SlopeBelt_Down_Blue_LeftFast_BL	=	0x2A6,
	TilemapIndex_SlopeBelt_Down_Blue_LeftFast_B		=	0x2A7,
	TilemapIndex_SlopeBelt_Down_Blue_LeftFast_BR	=	0x2A8,
													
	TilemapIndex_SlopeBelt_Up_Blue_RightFast_TL		=	0x299,
	TilemapIndex_SlopeBelt_Up_Blue_RightFast_T		=	0x29A,
	TilemapIndex_SlopeBelt_Up_Blue_RightFast_TR		=	0x29B,
	TilemapIndex_SlopeBelt_Up_Blue_RightFast_BL		=	0x2A9,
	TilemapIndex_SlopeBelt_Up_Blue_RightFast_B		=	0x2AA,
	TilemapIndex_SlopeBelt_Up_Blue_RightFast_BR		=	0x2AB,

	TilemapIndex_SlopeBelt_Down_Blue_RightFast_TL	=	0x29C,
	TilemapIndex_SlopeBelt_Down_Blue_RightFast_T	=	0x29D,
	TilemapIndex_SlopeBelt_Down_Blue_RightFast_TR	=	0x29E,
	TilemapIndex_SlopeBelt_Down_Blue_RightFast_BL	=	0x2AC,
	TilemapIndex_SlopeBelt_Down_Blue_RightFast_B	=	0x2AD,
	TilemapIndex_SlopeBelt_Down_Blue_RightFast_BR	=	0x2AE,

	//TODO: ground

	TilemapIndex_DonutBlock1						=	0x040,
	TilemapIndex_DonutBlock2						=	0x041,
	TilemapIndex_SpikeBlock							=	0x042,

	TilemapIndex_MusicNoteBlock						=	0x056,

	TilemapIndex_CloudBlock							=	0x066,

	TilemapIndex_IceBlock							=	0x078,

	TilemapIndex_PinkCoin							=	0x100,
	TilemapIndex_TurnBlockFrame1					=	0x101,
	TilemapIndex_TurnBlockFrame2					=	0x102,
	TilemapIndex_TurnBlockFrame3					=	0x103,

	TilemapIndex_TrackValidEmpty					=	0x104,	//	The game uses this when a track has no end pieces, not corrupt	

	TilemapIndex_FrozenCoin							=	0x110,
	TilemapIndex_FrozenCoinFragment					=	0x111,

	TilemapIndex_SolidOnBlock						=	0x152,
	TilemapIndex_SolidOffBlock						=	0x153,

	TilemapIndex_DottedOnBlock						=	0x162,
	TilemapIndex_DottedOffBlock						=	0x163,

	TilemapIndex_OnSwitch							=	0x172,
	TilemapIndex_OffSwitch							=	0x173,

	TilemapIndex_SolidPBlock						=	0x2B0,
	TilemapIndex_DottedPBlock						=	0x2B1,
	TilemapIndex_FrozenBlock						=	0x2B2,
	TilemapIndex_FrozenBlockFragment				=	0x2B3,

	// 3DW exclusive
	TilemapIndex_BellBase							=	0xF00,
	TilemapIndex_BellStemA							=	0xF01,
	TilemapIndex_BellStemB							=	0xF02,
	TilemapIndex_BellStemC							=	0xF03,
	TilemapIndex_BellStemD							=	0xF04,
	TilemapIndex_BellStemE							=	0xF05,
	TilemapIndex_BellStemF							=	0xF06,

	TilemapIndex_SnakeBlock							=	0xF08,
	TilemapIndex_SnakeBlockDark						=	0xF09,
	TilemapIndex_BlueSnakeBlock						=	0xF0A,
	TilemapIndex_BlueSnakeBlockDark					=	0xF0B,

	TilemapIndex_BeepBlockRed						=	0xF0C,
	TilemapIndex_BeepBlockBlue						=	0xF0D,

	TilemapIndex_GreenPipeStem						=	0xF0E,
	TilemapIndex_RedPipeStem						=	0xF0F,
	TilemapIndex_BluePipeStem						=	0xF10,
	TilemapIndex_YellowPipeStem						=	0xF11,

	TilemapIndex_HalfColTopLeft						=	0xF12,
	TilemapIndex_HalfColTopMiddle					=	0xF13,
	TilemapIndex_HalfColTopRight					=	0xF14,
	TilemapIndex_HalfColMiddleLeft					=	0xF15,
	TilemapIndex_HalfColMiddleMiddle				=	0xF16,
	TilemapIndex_HalfColMiddleRight					=	0xF17,
	TilemapIndex_HalfColBottomLeft					=	0xF18,
	TilemapIndex_HalfColBottomMiddle				=	0xF19,
	TilemapIndex_HalfColBottomRight					=	0xF1A,

	TilemapIndex_EndDecorationTerm					=	0xF1B,
	TilemapIndex_StartDecorationTerm				=	0xF1C,
	TilemapIndex_EndorStartDecorationVariation1		=	0xF1D,
	TilemapIndex_EndorStartDecorationVariation2		=	0xF1E,

	TilemapIndex_RedLight							=	0xF1F,
	TilemapIndex_BlueLight							=	0xF20,

	TilemapIndex_OnOffSpikeBlue1					=	0xF21,	// One of these plays the in animation and the other plays the out animation
	TilemapIndex_OnOffSpikeBlue2					=	0xF22,	// One of these plays the in animation and the other plays the out animation
	TilemapIndex_OnOffSpikeRed1						=	0xF23,	// One of these plays the in animation and the other plays the out animation
	TilemapIndex_OnOffSpikeRed2						=	0xF24,	// One of these plays the in animation and the other plays the out animation
	TilemapIndex_OnOffSpikeYellow					=	0xF25,

	TilemapIndex_Random2x2A							=	0xF26,
	TilemapIndex_Random2x2B							=	0xF27,
	TilemapIndex_Random2x2C							=	0xF28,
	TilemapIndex_Random2x2D							=	0xF29,
													
	TilemapIndex_LeftSlowIndicator					=	0xF30,
	TilemapIndex_LeftSlowIndicatorSlope				=	0xF31,
	TilemapIndex_LeftFastIndicator					=	0xF32,
	TilemapIndex_LeftFastIndicatorSlope				=	0xF33,
	TilemapIndex_RightSlowIndicator					=	0xF34,
	TilemapIndex_RightSlowIndicatorSlope			=	0xF35,
	TilemapIndex_RightFastIndicator					=	0xF36,
	TilemapIndex_RightFastIndicatorSlope			=	0xF37,
	TilemapIndex_DownIndicator						=	0xF38,	// ??

	TilemapIndex_ShadowBlock						=	0xFF0,
};

// TODO: why do we have the masks? can't we just do ~Flag_InDokan_Mask. also todo add the rest
enum Actor_Flag : uint32 {
	Flag_InDokan									=	0x00000001,
	Flag_InDokan_Mask								=	0xFFFFFFFE,

	Flag_Wings										=	0x00000002,
	Flag_Wings_Mask									=	0xFFFFFFFD,

	Flag_AltVariant									=	0x00000004,
	Flag_AltVariant_Mask							=	0xFFFFFFFB,

	Flag_Size_Medium								=	0x00002000,
	Flag_Size_Large									=	0x00004000,
	Flag_Size_Mask									=	0xFFFF3FFF,

	Flag_TriVariant_1								=	0x00040000,
	Flag_TriVariant_2								=	0x00080000,
	Flag_TriVariant_Mask							=	0xFFF3FFFF,
};

enum Collision_Flag : uint32 {
	Flag_CatClimb									=	(1 << 4),
	Flag_Solid										=	(1 << 20),
	Flag_Vertical_OneWay							=	(1 << 21),
};

enum LeftPartsState : uint32 {
	LeftPartsState_ChangeSkin						=	0x10000,
	LeftPartsState_ChangeSceneSet					=	0x40000,
	LeftPartsState_ChangeSceneHour					=	0x80000,
};

enum EditorObjectID : uint32 {
	EditorObjectID_Ground,							//	Ground
	EditorObjectID_slope_l30,						//	Gentle Slope
	EditorObjectID_slope_l45,						//	Steep Slope
	EditorObjectID_Dokan,							//	Pipe
	EditorObjectID_Toge,							//	Spike Block
	EditorObjectID_GroundMushroom,					//	Mushroom Platform
	EditorObjectID_GroundBox,						//	Semi-Solid
	EditorObjectID_Bridge,							//	Bridge
	EditorObjectID_HatenaBlock,						//	Brick Block
	EditorObjectID_RengaBlock,						//	Question Block
	EditorObjectID_HardBlock,						//	Hard Block
	EditorObjectID_ClearBlock,						//	Kaizo Block
	EditorObjectID_ChikuwaBlock,					//	Donut Block
	EditorObjectID_OnpuBlock,						//	Note Block
	EditorObjectID_KumoBlock,						//	Cloud Block
	EditorObjectID_IceBlock,						//	Ice Block
	EditorObjectID_Coin,							//	Coin
	EditorObjectID_10Coin,							//	10/30/50 Coin
	EditorObjectID_PinkCoin,						//	Key Coin
	EditorObjectID_SuperKinoko,						//	Super Mushroom
	EditorObjectID_FireFlower,						//	Fire Flower
	EditorObjectID_SuperStar,						//	Super Star
	EditorObjectID_OneUpKinoko,						//	1-Up Mushroom
	EditorObjectID_SpecialItem,						//	Style Power-Up 1
	EditorObjectID_Kuribo,							//	Goomba
	EditorObjectID_Nokonoko,						//	Koopa
	EditorObjectID_Met,								//	Buzzy Bettle
	EditorObjectID_TogeMet,							//	Spike Top
	EditorObjectID_Togezo,							//	Spiny
	EditorObjectID_Gesso,							//	Blooper
	EditorObjectID_Pukupuku,						//	Cheep Cheep
	EditorObjectID_Pakkun,							//	Piranha Plant
	EditorObjectID_BlackPakkun,						//	Muncher
	EditorObjectID_Dossun,							//	Thwomp
	EditorObjectID_ChoroPoo,						//	Monty Mole
	EditorObjectID_Poo,								//	Rocky Wrench
	EditorObjectID_Bros,							//	Hammer Bro
	EditorObjectID_Wanwan,							//	Chain-Chomp
	EditorObjectID_SunMoon,							//	Sun/Moon
	EditorObjectID_Hanachan,						//	Wiggler
	EditorObjectID_Teresa,							//	Boo
	EditorObjectID_Bubble,							//	Poboboo
	EditorObjectID_Bombhei,							//	Bob-omb
	EditorObjectID_Karon,							//	Dry Bones
	EditorObjectID_FishBone,						//	Fish Bone
	EditorObjectID_Kameck,							//	Magikoopa
	EditorObjectID_KoopaClown,						//	Clown Car
	EditorObjectID_KutsuKuribo,						//	Kuribo's Shoe / Yoshi
	EditorObjectID_Jugem,							//	Lakitu
	EditorObjectID_Bunbun,							//	Boom-Boom
	EditorObjectID_Koopa,							//	Bowser
	EditorObjectID_KoopaJr,							//	Bowser Jr.
	EditorObjectID_PSwitch,							//	P-Switch
	EditorObjectID_PowBlock,						//	POW Block
	EditorObjectID_JumpStep,						//	Spring
	EditorObjectID_Key,								//	Key
	EditorObjectID_Door,							//	Door
	EditorObjectID_TsutaBlock,						//	Vine
	EditorObjectID_Yajirushi,						//	Arrow Sign
	EditorObjectID_MiddleFlag,						//	Checkpoint
	EditorObjectID_Lift,							//	Lift
	EditorObjectID_YouganLift,						//	Lava Lift
	EditorObjectID_Seesaw,							//	Seesaw
	EditorObjectID_Saw,								//	Saw
	EditorObjectID_Marumaru,						//	Bumper
	EditorObjectID_TogeKonbo,						//	Skewer
	EditorObjectID_BurankoCrane,					//	Swinging Claw
	EditorObjectID_Burner,							//	Burner
	EditorObjectID_KillerHoudai,					//	Bullet-Bill Launcher
	EditorObjectID_MagnumKiller,					//	Bonzai-Bill
	EditorObjectID_Houdai,							//	Cannon
	EditorObjectID_Icicle,							//	Icicle
	EditorObjectID_Tornado,							//	Twister
	EditorObjectID_OnOffSwitch,						//	On/Off Switch
	EditorObjectID_OnOffBlock,						//	On/Off Block
	EditorObjectID_SnakeBlock,						//	Snake Block
	EditorObjectID_FireBar,							//	Fire Bar
	EditorObjectID_Hanatari,						//	One-Way Platform
	EditorObjectID_BeltConveyor,					//	Conveyor Belt
	EditorObjectID_SlopeConveyor,					//	Sloped Conveyor Belt
	EditorObjectID_Rail,							//	Rail
	EditorObjectID_ToumeiDokan,						//	Clear Pipe
	EditorObjectID_TogeBlock,						//	Spike Block					(3DW)
	EditorObjectID_GroundBox_3W,					//	Semi-Solid					(3DW)
	EditorObjectID_SuperHammer,						//	Super Hammer
	EditorObjectID_Arihei,							//	Ant Trooper
	EditorObjectID_Fugumannen,						//	Porcupuffer
	EditorObjectID_PackunPipe,						//	Piranha Creeper
	EditorObjectID_Pyonchu,							//	Skipsqeak
	EditorObjectID_Hacchin,							//	Stingby
	EditorObjectID_Hopper,							//	Hop-Chop
	EditorObjectID_Donketsu,						//	Bully
	EditorObjectID_KoopaCar,						//	Car
	EditorObjectID_MagmaFish,						//	Charvaargh
	EditorObjectID_WarpBox,							//	Warp Box
	EditorObjectID_WoodBox,							//	Crate
	EditorObjectID_BikkuriBlock,					//	Exclamation Block
	EditorObjectID_OrbitBlock,						//	Track Block
	EditorObjectID_Chikachika,						//	Blinking Block
	EditorObjectID_BellTree,						//	Tree
	EditorObjectID_Trampoline,						//	Trampoline
	EditorObjectID_Gabon,							//	Spike
	EditorObjectID_Sambo,							//	Pokey
	EditorObjectID_PBlock,							//	P-Block
	EditorObjectID_DashBlock,						//	Dash Block
	EditorObjectID_SpecialItemExtra,				//	Style Power-Up 2
	EditorObjectID_KoopaMecha,						//	Mechakoopa
	EditorObjectID_Lemmy,							//	Lemmy
	EditorObjectID_Morton,							//	Morton
	EditorObjectID_Larry,							//	Larry
	EditorObjectID_Wendy,							//	Wendy
	EditorObjectID_Iggy,							//	Iggy
	EditorObjectID_Roy,								//	Roy
	EditorObjectID_Ludwig,							//	Ludwig
	EditorObjectID_BoxKiller,						//	Cannon Headdress
	EditorObjectID_BoxPropeller,					//	Propeller Headdress
	EditorObjectID_BoxKuribo,						//	Goomba Headdress
	EditorObjectID_BoxKillerPlayer,					//	Bullet-Bill Headdress
	EditorObjectID_BoxPow,							//	POW Headdress
	EditorObjectID_OnOffTrampoline,					//	On/Off Trampoline
	EditorObjectID_MegaBros,						//	Standalone Sledge Bro		(Crashes in Vanilla)
	EditorObjectID_DokuKinoko,						//	Standalone Rotten Mushroom	(Crashes in Vanilla)
	EditorObjectID_NokonokoShell,					//	Standalone Koopa Shell		(Crashes in Vanilla)
	EditorObjectID_Killer,							//	Standalone Bullet-Bill		(Crashes in Vanilla)
	EditorObjectID_Stone,							//	Stone						(Crashes in Vanilla)
	EditorObjectID_Kinopio,							//	Toad						(Crashes in Vanilla)
	EditorObjectID_Wing,							//	Wing						(Crashes in Vanilla ?)
	EditorObjectID_parachute,						//	Parachute					(Crashes in Vanilla ?)
	EditorObjectID_WaterSpeed,						//	Liquid Rise Height			(Crashes in Vanilla ?)
	EditorObjectID_SIZE,
};

enum SoundEffectID : uint32 {
	SoundEffectID_Shock,							//	Shock
	SoundEffectID_Scream,							//	Scream
	SoundEffectID_Laughter,							//	Laughter
	SoundEffectID_LoudLaughter,						//	Guffaw
	SoundEffectID_Applause,							//	Applause
	SoundEffectID_Cheer,							//	Cheer
	SoundEffectID_Baby,								//	Baby
	SoundEffectID_Cracker,							//	Party Popper
	SoundEffectID_Boo,								//	Booo
	SoundEffectID_Incident,							//	NearMiss
	SoundEffectID_Clatter,							//	Clatter
	SoundEffectID_Drama,							//	Drama
	SoundEffectID_Kick,								//	Kick
	SoundEffectID_Jump,								//	Jump
	SoundEffectID_Honk,								//	HonkHonk
	SoundEffectID_Punch,							//	Punch
	SoundEffectID_Whoopee,							//	Oink
	SoundEffectID_Focus,							//	Kuh-Thunk
	SoundEffectID_Glitch,							//	Beep
	SoundEffectID_Uproar,							//	Ninja Attack
	SoundEffectID_Ding,								//	DingDong
	SoundEffectID_Bzzzt,							//	Bzzzt
	SoundEffectID_Glory,							//	Glory
	SoundEffectID_Doom,								//	Doom
	SoundEffectID_Discord,							//	Zap
	SoundEffectID_Halo,								//	Flash
	SoundEffectID_Admiration,						//	Yeah
	SoundEffectID_Anguish,							//	Aww
	SoundEffectID_Fireworks,						//	Fireworks
	SoundEffectID_Audience,							//	Audience
	SoundEffectID_Scat,								//	Scatting
	SoundEffectID_Firecracker,						//	Spark
	SoundEffectID_Ohayasi,							//	Traditional
	SoundEffectID_ElectricGuitar,					//	ElectricGuitar
	SoundEffectID_Boss,								//	Boss Music
	SoundEffectID_Bonus,							//	Bonus Music
	SoundEffectID_Heartbeat,						//	Heartbeat
	SoundEffectID_Silence,							//	Silence
	SoundEffectID_LastBoss,							//	FinalBoss
	SoundEffectID_Calm,								//	Peaceful
	SoundEffectID_Unrest,							//	Horror
	SoundEffectID_Mario00,							//	Super Mario Galaxy
	SoundEffectID_Mario01,							//	Super Mario 64
	SoundEffectID_Mario02,							//	Super Mario Sunshine
	SoundEffectID_Mario03,							//	Super Mario Kart
	SoundEffectID_Filter,							//	Twisty Turny
	SoundEffectID_Woozy,							//	???
};

enum SpriteSoundEffectID : uint16 {
	SpriteSoundEffectID_Shock,				//	Shock
	SpriteSoundEffectID_Clatter,			//	Clatter
	SpriteSoundEffectID_Kick,				//	Kick
	SpriteSoundEffectID_Applause,			//	Applause
	SpriteSoundEffectID_Glory,				//	Glory
	SpriteSoundEffectID_Punch,				//	Punch
	SpriteSoundEffectID_Laughter,			//	Laughter
	SpriteSoundEffectID_Baby,				//	Baby
	SpriteSoundEffectID_Ding,				//	DingDong
	SpriteSoundEffectID_Boss,				//	Boss Music
	SpriteSoundEffectID_Heartbeat,			//	Heartbeat
	SpriteSoundEffectID_Scream,				//	Scream
	SpriteSoundEffectID_Drama,				//	Drama
	SpriteSoundEffectID_Jump,				//	Jump
	SpriteSoundEffectID_Cheer,				//	Cheer
	SpriteSoundEffectID_Doom,				//	Doom
	SpriteSoundEffectID_Fireworks,			//	Fireworks
	SpriteSoundEffectID_Honk,				//	HonkHonk
	SpriteSoundEffectID_Bzzzt,				//	Bzzzt
	SpriteSoundEffectID_Bonus,				//	Bonus Music
	SpriteSoundEffectID_Silence,			//	Silence
	SpriteSoundEffectID_BrokenScat,			//	Scat but with no visuals
	SpriteSoundEffectID_Dizzy,				//	The dizzy sound from smm1 applied to smb1 ground theme
	SpriteSoundEffectID_Cracker,			//	Party Popper
	SpriteSoundEffectID_Boo,				//	Booo
	SpriteSoundEffectID_LoudLaughter,		//	Guffaw
	SpriteSoundEffectID_Incident,			//	NearMiss
	SpriteSoundEffectID_Unknown3,			//	?????
	SpriteSoundEffectID_Unknown4,			//	?????
	SpriteSoundEffectID_Whoopee,			//	Oink
	SpriteSoundEffectID_Focus,				//	Kuh-Thunk
	SpriteSoundEffectID_Glitch,				//	Beep
	SpriteSoundEffectID_Uproar,				//	Ninja Attack
	SpriteSoundEffectID_Unknown5,			//	?????
	SpriteSoundEffectID_Unknown6,			//	?????
	SpriteSoundEffectID_Discord,			//	Zap
	SpriteSoundEffectID_Halo,				//	Flash
	SpriteSoundEffectID_Admiration,			//	Yeah
	SpriteSoundEffectID_Anguish,			//	Aww
	SpriteSoundEffectID_Unknown7,			//	?????
	SpriteSoundEffectID_Unknown8,			//	?????
	SpriteSoundEffectID_Audience,			//	Audience
	SpriteSoundEffectID_Scat,				//	Scatting
	SpriteSoundEffectID_Firecracker,		//	Spark
	SpriteSoundEffectID_Ohayasi,			//	Traditional
	SpriteSoundEffectID_ElectricGuitar,		//	ElectricGuitar
	SpriteSoundEffectID_Filter,				//	Twisty Turny
	SpriteSoundEffectID_Woozy,				//	Woozy
	SpriteSoundEffectID_LastBoss,			//	FinalBoss
	SpriteSoundEffectID_Calm,				//	Peaceful
	SpriteSoundEffectID_Unrest,				//	Horror
	SpriteSoundEffectID_Mario00,			//	Super Mario Galaxy
	SpriteSoundEffectID_Mario01,			//	Super Mario 64
	SpriteSoundEffectID_Mario02,			//	Super Mario Sunshine
	SpriteSoundEffectID_Mario03,			//	Super Mario Kart
	SpriteSoundEffectID_Unknown9,			//	?????
	SpriteSoundEffectID_None				= 0xFFFF,
};

/**
 * @brief 8 bit version of SpriteSoundEffectID enum
 */
enum SpriteSoundEffectID8 : uint8 {
	SpriteSoundEffectID8_Shock,				//	Shock
	SpriteSoundEffectID8_Clatter,			//	Clatter
	SpriteSoundEffectID8_Kick,				//	Kick
	SpriteSoundEffectID8_Applause,			//	Applause
	SpriteSoundEffectID8_Glory,				//	Glory
	SpriteSoundEffectID8_Punch,				//	Punch
	SpriteSoundEffectID8_Laughter,			//	Laughter
	SpriteSoundEffectID8_Baby,				//	Baby
	SpriteSoundEffectID8_Ding,				//	DingDong
	SpriteSoundEffectID8_Boss,				//	Boss Music
	SpriteSoundEffectID8_Heartbeat,			//	Heartbeat
	SpriteSoundEffectID8_Scream,			//	Scream
	SpriteSoundEffectID8_Drama,				//	Drama
	SpriteSoundEffectID8_Jump,				//	Jump
	SpriteSoundEffectID8_Cheer,				//	Cheer
	SpriteSoundEffectID8_Doom,				//	Doom
	SpriteSoundEffectID8_Fireworks,			//	Fireworks
	SpriteSoundEffectID8_Honk,				//	HonkHonk
	SpriteSoundEffectID8_Bzzzt,				//	Bzzzt
	SpriteSoundEffectID8_Bonus,				//	Bonus Music
	SpriteSoundEffectID8_Silence,			//	Silence
	SpriteSoundEffectID8_BrokenScat,		//	Scat but with no visuals
	SpriteSoundEffectID8_Dizzy,				//	The dizzy sound from smm1 applied to smb1 ground theme
	SpriteSoundEffectID8_Cracker,			//	Party Popper
	SpriteSoundEffectID8_Boo,				//	Booo
	SpriteSoundEffectID8_LoudLaughter,		//	Guffaw
	SpriteSoundEffectID8_Incident,			//	NearMiss
	SpriteSoundEffectID8_Unknown3,			//	?????
	SpriteSoundEffectID8_Unknown4,			//	?????
	SpriteSoundEffectID8_Whoopee,			//	Oink
	SpriteSoundEffectID8_Focus,				//	Kuh-Thunk
	SpriteSoundEffectID8_Glitch,			//	Beep
	SpriteSoundEffectID8_Uproar,			//	Ninja Attack
	SpriteSoundEffectID8_Unknown5,			//	?????
	SpriteSoundEffectID8_Unknown6,			//	?????
	SpriteSoundEffectID8_Discord,			//	Zap
	SpriteSoundEffectID8_Halo,				//	Flash
	SpriteSoundEffectID8_Admiration,		//	Yeah
	SpriteSoundEffectID8_Anguish,			//	Aww
	SpriteSoundEffectID8_Unknown7,			//	?????
	SpriteSoundEffectID8_Unknown8,			//	?????
	SpriteSoundEffectID8_Audience,			//	Audience
	SpriteSoundEffectID8_Scat,				//	Scatting
	SpriteSoundEffectID8_Firecracker,		//	Spark
	SpriteSoundEffectID8_Ohayasi,			//	Traditional
	SpriteSoundEffectID8_ElectricGuitar,	//	ElectricGuitar
	SpriteSoundEffectID8_Filter,			//	Twisty Turny
	SpriteSoundEffectID8_Woozy,				//	Woozy
	SpriteSoundEffectID8_LastBoss,			//	FinalBoss
	SpriteSoundEffectID8_Calm,				//	Peaceful
	SpriteSoundEffectID8_Unrest,			//	Horror
	SpriteSoundEffectID8_Mario00,			//	Super Mario Galaxy
	SpriteSoundEffectID8_Mario01,			//	Super Mario 64
	SpriteSoundEffectID8_Mario02,			//	Super Mario Sunshine
	SpriteSoundEffectID8_Mario03,			//	Super Mario Kart
	SpriteSoundEffectID8_Unknown9,			//	?????
	SpriteSoundEffectID8_None				= 0xFF,
};

enum PowerUpID : uint32 {
	PowerUpID_DekaKinoko,							//	Big Mushroom
	PowerUpID_SuperKonoha,							//	Super Leaf
	PowerUpID_MantleWing,							//	Cape Feather
	PowerUpID_PropellerKinoko,						//	Propeller Mushroom
	PowerUpID_SuperBell,							//	Super Bell
	PowerUpID_KinokoUSA,							//	SMB2 Mushroom
	PowerUpID_FrogSuit,								//	Frog Suit
	PowerUpID_PowerBalloon,							//	Power Balloon
	PowerUpID_SuperDonguri,							//	Super Acorn
	PowerUpID_BoomerangFlower,						//	Boomerang Flower
};

enum SpriteObjectID : uint16 {
	SpriteObjectID_Goomba,				//	Goomba
	SpriteObjectID_Koopa,				//	Koopa
	SpriteObjectID_Piranha,				//	Piranha Plant
	SpriteObjectID_HammerBro,			//	Hammer Bro
	SpriteObjectID_BrickBlock,			//	Brick Block
	SpriteObjectID_QuestionBlock,		//	Question Block
	SpriteObjectID_HardBlock,			//	Hard Block
	SpriteObjectID_Ground,				//	Ground
	SpriteObjectID_Coin,				//	Coin
	SpriteObjectID_Pipe,				//	Pipe
	SpriteObjectID_Spring,				//	Spring
	SpriteObjectID_Lift,				//	Lift
	SpriteObjectID_Thwomp,				//	Thwomp
	SpriteObjectID_BillBlaster,			//	Bullet-Bill Launcher
	SpriteObjectID_MushroomPlatform,	//	Mushroom Platform
	SpriteObjectID_Bobomb,				//	Bob-omb
	SpriteObjectID_Semisolid2D,			//	Semi-Solid
	SpriteObjectID_Bridge,				//	Bridge
	SpriteObjectID_PSwitch,				//	P-Switch
	SpriteObjectID_POWBlock,			//	POW Block
	SpriteObjectID_SuperMushroom,		//	Super Mushroom
	SpriteObjectID_DonutBlock,			//	Donut Block
	SpriteObjectID_CloudBlock,			//	Cloud Block
	SpriteObjectID_NoteBlock,			//	Note Block
	SpriteObjectID_FireBar,				//	Fire Bar
	SpriteObjectID_Spiny,				//	Spiny
	SpriteObjectID_GoalGround,			//	Goal Ground
	SpriteObjectID_GoalPole,			//	Goal Pole
	SpriteObjectID_BuzzyBeetle,			//	Buzzy Beetle
	SpriteObjectID_HiddenBlock,			//	Kaizo Block
	SpriteObjectID_Lakitu,				//	Lakitu
	SpriteObjectID_LakituCloud,			//	Lakitu Cloud
	SpriteObjectID_BanziBill,			//	Banzai Bill
	SpriteObjectID_LifeMushroom,		//	1-Up Mushroom
	SpriteObjectID_FireFlower,			//	Fire Flower
	SpriteObjectID_SuperStar,			//	Super Star
	SpriteObjectID_LavaLift,			//	Lava Lift
	SpriteObjectID_StartGround,			//	Start Ground
	SpriteObjectID_StartSignboard,		//	Start Sign
	SpriteObjectID_Magikoopa,			//	Magikoopa
	SpriteObjectID_SpikeTop,			//	Spike-Top
	SpriteObjectID_Boo,					//	Boo
	SpriteObjectID_KoopaClownCar,		//	Clown Car
	SpriteObjectID_SpikeTrap,			//	Spike Block
	SpriteObjectID_SpecialItem1,		//	Style Power-Up 1
	SpriteObjectID_ShoeorYoshiEgg,		//	Kuribo's Shoe / Yoshi
	SpriteObjectID_DryBones,			//	Dry Bones
	SpriteObjectID_Cannon,				//	Cannon
	SpriteObjectID_Blooper,				//	Blooper
	SpriteObjectID_CastleBridge,		//	Castle Bridge
	SpriteObjectID_HopChops,			//	Hop-Chop
	SpriteObjectID_Skipsqueak,			//	SkipSqueak
	SpriteObjectID_Wiggler,				//	Wiggler
	SpriteObjectID_Conveyor,			//	Conveyor
	SpriteObjectID_Burner,				//	Burner
	SpriteObjectID_WarpDoor,			//	Door
	SpriteObjectID_CheepCheep,			//	Cheep Cheep
	SpriteObjectID_Muncher,				//	Muncher
	SpriteObjectID_RockyWrench,			//	Rocky Wrench
	SpriteObjectID_Track,				//	Track
	SpriteObjectID_LavaBubble,			//	Podoboo
	SpriteObjectID_ChainChomp,			//	Chain Chomp
	SpriteObjectID_Bowser,				//	Bowser
	SpriteObjectID_IceBlock,			//	Ice Block
	SpriteObjectID_Vine,				//	Vine
	SpriteObjectID_Stingby,				//	Vine
	SpriteObjectID_ArrowSign,			//	Arrow Sign
	SpriteObjectID_OneWayWall,			//	One-Way Platform
	SpriteObjectID_Grinder,				//	Saw
	SpriteObjectID_Player,				//	Player
	SpriteObjectID_BigCoin,				//	10/30/50 Coin
	SpriteObjectID_3DWSemisolid,		//	Semi-Solid	(3DW)
	SpriteObjectID_KoopaTroopaCar,		//	Koopa Car
	SpriteObjectID_Toad,				//	Toad
	SpriteObjectID_Spike,				//	Spike
	SpriteObjectID_Stone,				//	Stone
	SpriteObjectID_Twister,				//	Twister
	SpriteObjectID_Boomboom,			//	Boom-Boom
	SpriteObjectID_Pokey,				//	Pokey
	SpriteObjectID_PBlock,				//	P-Block
	SpriteObjectID_DashBlock,			//	Dash Block
	SpriteObjectID_SpecialItem2,		//	Style Power-Up 2
	SpriteObjectID_Bumper,				//	Bumper
	SpriteObjectID_Skewer,				//	Skewer
	SpriteObjectID_SnakeBlock,			//	Snake Block
	SpriteObjectID_TrackBlock,			//	Track Block
	SpriteObjectID_Charvaargh,			//	Charvaargh
	SpriteObjectID_GentleSlope,			//	Gentle Slope
	SpriteObjectID_SteepSlope,			//	Steep Slope
	SpriteObjectID_AutoscrollCamera,	//	Autoscroll Camera
	SpriteObjectID_Checkpoint,			//	Checkpoint
	SpriteObjectID_Seesaw,				//	Seesaw
	SpriteObjectID_PinkCoin,			//	Key Coin
	SpriteObjectID_ClearPipe,			//	Clear Pipe
	SpriteObjectID_ConveyorBeltSlope,	//	Sloped Conveyor Belt
	SpriteObjectID_Key,					//	Key
	SpriteObjectID_AntTrooper,			//	Ant-Trooper
	SpriteObjectID_WarpBox,				//	Warp Box
	SpriteObjectID_BowserJr,			//	Bowser Jr.
	SpriteObjectID_ONOFFSwitch,			//	On/Off Switch
	SpriteObjectID_DottedLineBlock,		//	On/Off Block
	SpriteObjectID_LavaEditor,			//	Liquid Rise Height	(?)
	SpriteObjectID_MontyMole,			//	Monty Mole
	SpriteObjectID_FishBone,			//	Fish Bone
	SpriteObjectID_AngrySun,			//	Sun/Moon
	SpriteObjectID_SwingingClaw,		//	Swinging Claw
	SpriteObjectID_Tree,				//	Tree
	SpriteObjectID_PiranhaCreeper,		//	Piranha Creeper
	SpriteObjectID_BlinkingBlock,		//	Blinking Block
	SpriteObjectID_SoundEffect,			//	Sound Effect
	SpriteObjectID_SpikeBlock,			//	Spike Block	(3DW)
	SpriteObjectID_Mechakoopa,			//	Mechakoopa
	SpriteObjectID_Crate,				//	Crate
	SpriteObjectID_MushroomTrampoline,	//	Trampoline
	SpriteObjectID_Porcupuffer,			//	Porcupuffer
	SpriteObjectID_GoalToadette,		//	Goal Toadette
	SpriteObjectID_SpecialItemEX,		//	Super Hammer	(?)
	SpriteObjectID_Bully,				//	Bully
	SpriteObjectID_Icicle,				//	Icicle
	SpriteObjectID_ExclamationBlock,	//	Exclamation Block
	SpriteObjectID_Lemmy,				//	Lemmy
	SpriteObjectID_Morton,				//	Morton
	SpriteObjectID_Larry,				//	Larry
	SpriteObjectID_Wendy,				//	Wendy
	SpriteObjectID_Iggy,				//	Iggy
	SpriteObjectID_Roy,					//	Roy
	SpriteObjectID_Ludwig,				//	Ludwig
	SpriteObjectID_CannonBox,			//	Cannon Headdress
	SpriteObjectID_PropellerBox,		//	Propeller Headdress
	SpriteObjectID_GoombaMask,			//	Goomba Headdress
	SpriteObjectID_BulletBillMask,		//	Bullet-Bill Headdress
	SpriteObjectID_RedPOWBox,			//	Red POW Block	(?)
	SpriteObjectID_ONOFFTrampoline,		//	On/Off Trampoline
	SpriteObjectID_None	= 0xFFFF,
};

enum EditActorProfile : uint32 {
	EditActorProfile_Kuribo					= 0x143,	//	placeholder comment
	EditActorProfile_Nokonoko				= 0x145,	//	placeholder comment
	EditActorProfile_Pakkun					= 0x146,	//	placeholder comment
	EditActorProfile_HammerBros				= 0x148,	//	placeholder comment
	EditActorProfile_RengaBlock				= 0x171,	//	placeholder comment
	EditActorProfile_HatenaBlock			= 0x172,	//	placeholder comment
	EditActorProfile_HardBlock				= 0x174,	//	placeholder comment
	EditActorProfile_Ground					= 0x134,	//	placeholder comment
	EditActorProfile_Coin					= 0x1A1,	//	placeholder comment
	EditActorProfile_Dokan					= 0x135,	//	placeholder comment
	EditActorProfile_JumpStep				= 0x17E,	//	placeholder comment
	EditActorProfile_Lift					= 0x180,	//	placeholder comment
	EditActorProfile_Dossun					= 0x149,	//	placeholder comment
	EditActorProfile_KillerHoudai			= 0x14A,	//	placeholder comment
	EditActorProfile_GroundMushRoom			= 0x137,	//	placeholder comment
	EditActorProfile_Bombhei				= 0x14E,	//	placeholder comment
	EditActorProfile_GroundBox				= 0x138,	//	placeholder comment
	EditActorProfile_Bridge					= 0x13A,	//	placeholder comment
	EditActorProfile_PSwitch				= 0x185,	//	placeholder comment
	EditActorProfile_PowBlock				= 0x18A,	//	placeholder comment
	EditActorProfile_SuperKinoko			= 0x18B,	//	placeholder comment
	EditActorProfile_ChikuwaBlock			= 0x197,	//	placeholder comment
	EditActorProfile_KumoBlock				= 0x198,	//	placeholder comment
	EditActorProfile_OnpuBlock				= 0x199,	//	placeholder comment
	EditActorProfile_FireBar				= 0x1A4,	//	placeholder comment
	EditActorProfile_Togezo					= 0x14F,	//	placeholder comment
	EditActorProfile_GoalGround				= 0x178,	//	placeholder comment
	EditActorProfile_GoalPole				= 0x17D,	//	placeholder comment
	EditActorProfile_Met					= 0x150,	//	placeholder comment
	EditActorProfile_ClearBlock				= 0x19A,	//	placeholder comment
	EditActorProfile_Jugem					= 0x151,	//	placeholder comment
	EditActorProfile_JugemCloud				= 0x13F,	//	placeholder comment
	EditActorProfile_MagnumKiller			= 0x14B,	//	placeholder comment
	EditActorProfile_1UpKinoko				= 0x18F,	//	placeholder comment
	EditActorProfile_Fireflower				= 0x190,	//	placeholder comment
	EditActorProfile_SuperStar				= 0x191,	//	placeholder comment
	EditActorProfile_YouganLift				= 0x181,	//	placeholder comment
	EditActorProfile_StartGround			= 0x179,	//	placeholder comment
	EditActorProfile_StartSignBoard			= 0x1A7,	//	placeholder comment
	EditActorProfile_Kameck					= 0x152,	//	placeholder comment
	EditActorProfile_Togemet				= 0x153,	//	placeholder comment
	EditActorProfile_Teresa					= 0x154,	//	placeholder comment
	EditActorProfile_KoopaClown				= 0x140,	//	placeholder comment
	EditActorProfile_Toge					= 0x173,	//	placeholder comment
	EditActorProfile_SpecialItem			= 0x18C,	//	placeholder comment
	EditActorProfile_KutsuKuribo			= 0x144,	//	placeholder comment
	EditActorProfile_Karon					= 0x155,	//	placeholder comment
	EditActorProfile_SenkanHoudai			= 0x158,	//	placeholder comment
	EditActorProfile_Gesso					= 0x157,	//	placeholder comment
	EditActorProfile_CastleBridge			= 0x17A,	//	placeholder comment
	EditActorProfile_Hopper					= 0x15E,	//	placeholder comment
	EditActorProfile_Pyonchu				= 0x160,	//	placeholder comment
	EditActorProfile_Hanachan				= 0x159,	//	placeholder comment
	EditActorProfile_BeltConveyor			= 0x13B,	//	placeholder comment
	EditActorProfile_Burner					= 0x1A6,	//	placeholder comment
	EditActorProfile_Door					= 0x17B,	//	placeholder comment
	EditActorProfile_Pukupuku				= 0x15A,	//	placeholder comment
	EditActorProfile_BlackPakkun			= 0x147,	//	placeholder comment
	EditActorProfile_Poo					= 0x14C,	//	placeholder comment
	EditActorProfile_Rail					= 0x13E,	//	placeholder comment
	EditActorProfile_Bubble					= 0x15B,	//	placeholder comment
	EditActorProfile_Wanwan					= 0x15C,	//	placeholder comment
	EditActorProfile_Koopa					= 0x165,	//	placeholder comment
	EditActorProfile_IceBlock				= 0x175,	//	placeholder comment
	EditActorProfile_Tsuta					= 0x13D,	//	placeholder comment
	EditActorProfile_Hacchin				= 0x15F,	//	placeholder comment
	EditActorProfile_AirSignBoard			= 0x1A8,	//	placeholder comment
	EditActorProfile_HalfHitWall			= 0x1AA,	//	placeholder comment
	EditActorProfile_Saw					= 0x1AB,	//	placeholder comment
	EditActorProfile_Player					= 0x131,	//	placeholder comment
	EditActorProfile_Coin10					= 0x1A2,	//	placeholder comment
	EditActorProfile_HalfColBox				= 0x139,	//	placeholder comment
	EditActorProfile_KoopaCar				= 0x141,	//	placeholder comment
	EditActorProfile_QuestChaseKinopio		= 0x1B1,	//	placeholder comment
	EditActorProfile_Gabon					= 0x163,	//	placeholder comment
	EditActorProfile_EditQuestMaterialStone	= 0x1B2,	//	placeholder comment
	EditActorProfile_Tornado				= 0x17F,	//	placeholder comment
	EditActorProfile_Bunbun					= 0x16F,	//	placeholder comment
	EditActorProfile_Sambo					= 0x164,	//	placeholder comment
	EditActorProfile_PBlock					= 0x187,	//	placeholder comment
	EditActorProfile_DashBlock				= 0x188,	//	placeholder comment
	EditActorProfile_SpecialItemExtra		= 0x18D,	//	placeholder comment
	EditActorProfile_Marumaru				= 0x1AC,	//	placeholder comment
	EditActorProfile_TogeKonbo				= 0x1AD,	//	placeholder comment
	EditActorProfile_SnakeBlock				= 0x19D,	//	placeholder comment
	EditActorProfile_OrbitBlock				= 0x1A0,	//	placeholder comment
	EditActorProfile_Charvaargh				= 0x170,	//	placeholder comment
	EditActorProfile_Saka30					= 0x132,	//	placeholder comment
	EditActorProfile_Saka45					= 0x133,	//	placeholder comment
	EditActorProfile_CustomAutoscroll		= 0x1B4,	//	placeholder comment
	EditActorProfile_CheckpointFlag			= 0x1A9,	//	placeholder comment
	EditActorProfile_Seesaw					= 0x182,	//	placeholder comment
	EditActorProfile_PinkCoin				= 0x1A3,	//	placeholder comment
	EditActorProfile_ClearDokan				= 0x136,	//	placeholder comment
	EditActorProfile_SlopeBeltConveyor		= 0x13C,	//	placeholder comment
	EditActorProfile_Key					= 0x189,	//	placeholder comment
	EditActorProfile_AirHei					= 0x15D,	//	placeholder comment
	EditActorProfile_WarpBox				= 0x17C,	//	placeholder comment
	EditActorProfile_KoopaJr				= 0x166,	//	placeholder comment
	EditActorProfile_OnOffSwitch			= 0x186,	//	placeholder comment
	EditActorProfile_TensenBlock			= 0x19B,	//	placeholder comment
	EditActorProfile_LavaEditor				= 0x177,	//	placeholder comment
	EditActorProfile_Choropoo				= 0x14D,	//	placeholder comment
	EditActorProfile_Fishbone				= 0x156,	//	placeholder comment
	EditActorProfile_SunAndMoon				= 0x1AF,	//	placeholder comment
	EditActorProfile_SwingCrane				= 0x142,	//	placeholder comment
	EditActorProfile_BellTree				= 0x1B0,	//	placeholder comment
	EditActorProfile_NobinobiPakkun			= 0x19E,	//	placeholder comment
	EditActorProfile_FlashBlock				= 0x19C,	//	placeholder comment
	EditActorProfile_OtoasobiIcon			= 0x1B5,	//	placeholder comment
	EditActorProfile_NeedleCube				= 0x1AE,	//	placeholder comment
	EditActorProfile_MechaKoopa				= 0x16E,	//	placeholder comment
	EditActorProfile_Crate					= 0x1A5,	//	placeholder comment
	EditActorProfile_KinokoTrampoline		= 0x183,	//	placeholder comment
	EditActorProfile_Fugamannen				= 0x161,	//	placeholder comment
	EditActorProfile_QuestGoalKinopico		= 0x1B3,	//	placeholder comment
	EditActorProfile_SpecialItemEx			= 0x18E,	//	placeholder comment
	EditActorProfile_Donketsu				= 0x162,	//	placeholder comment
	EditActorProfile_Icicle					= 0x176,	//	placeholder comment
	EditActorProfile_BikkuriBlock			= 0x19F,	//	placeholder comment
	EditActorProfile_Lemmy					= 0x167,	//	placeholder comment
	EditActorProfile_Morton					= 0x168,	//	placeholder comment
	EditActorProfile_Larry					= 0x169,	//	placeholder comment
	EditActorProfile_Wendy					= 0x16A,	//	placeholder comment
	EditActorProfile_Iggy					= 0x16B,	//	placeholder comment
	EditActorProfile_Roy					= 0x16C,	//	placeholder comment
	EditActorProfile_Ludwig					= 0x16D,	//	placeholder comment
	EditActorProfile_HeaddressHoudai		= 0x192,	//	placeholder comment
	EditActorProfile_HeaddressPropeller		= 0x193,	//	placeholder comment
	EditActorProfile_HeaddressKuribo		= 0x194,	//	placeholder comment
	EditActorProfile_HeaddressKiller		= 0x195,	//	placeholder comment
	EditActorProfile_HeaddressRedPow		= 0x196,	//	placeholder comment
	EditActorProfile_OnOffTrampoline		= 0x184,	//	placeholder comment
};

enum ActorProfileID : uint32 {
	ActorProfileID_Coin							= 0x0,		//	placeholder comment
	ActorProfileID_SplitKuriboMgr				= 0x1,		//	placeholder comment
	ActorProfileID_ObjectCommon					= 0x2,		//	placeholder comment
	ActorProfileID_CourseQuestAssistObject		= 0x3,		//	placeholder comment
	ActorProfileID_GoalM1WU3W					= 0x4,		//	placeholder comment
	ActorProfileID_GoalM3						= 0x5,		//	placeholder comment
	ActorProfileID_GoalMW						= 0x6,		//	placeholder comment
	ActorProfileID_GoalCastle					= 0x7,		//	placeholder comment
	ActorProfileID_Lift2D						= 0x8,		//	placeholder comment
	ActorProfileID_CloudLift					= 0x9,		//	placeholder comment
	ActorProfileID_WingedLift					= 0xA,		//	placeholder comment
	ActorProfileID_FlimsyLift					= 0xB,		//	placeholder comment
	ActorProfileID_LavaLift						= 0xC,		//	placeholder comment
	ActorProfileID_MushroomTrampoline			= 0xD,		//	placeholder comment
	ActorProfileID_ONOFFTrampoline				= 0xE,		//	placeholder comment
	ActorProfileID_ONOFFSwitch					= 0xF,		//	placeholder comment
	ActorProfileID_WarpBox						= 0x10,		//	placeholder comment
	ActorProfileID_SnakeBlock					= 0x11,		//	placeholder comment
	ActorProfileID_FastSnakeBlock				= 0x12,		//	placeholder comment
	ActorProfileID_ExclamationBlock				= 0x13,		//	placeholder comment
	ActorProfileID_TrackBlock					= 0x14,		//	placeholder comment
	ActorProfileID_FireBar						= 0x15,		//	placeholder comment
	ActorProfileID_Burner						= 0x16,		//	placeholder comment
	ActorProfileID_OneWayWall					= 0x17,		//	placeholder comment
	ActorProfileID_Seesaw						= 0x18,		//	placeholder comment
	ActorProfileID_Key							= 0x19,		//	placeholder comment
	ActorProfileID_Bubble						= 0x1A,		//	placeholder comment
	ActorProfileID_Tree							= 0x1B,		//	placeholder comment
	ActorProfileID_SwingingClaw					= 0x1C,		//	placeholder comment
	ActorProfileID_AngrySun						= 0x1D,		//	placeholder comment
	ActorProfileID_Moon							= 0x1E,		//	placeholder comment
	ActorProfileID_PiranhaCreeper				= 0x1F,		//	placeholder comment
	ActorProfileID_Charvaargh					= 0x20,		//	placeholder comment
	ActorProfileID_DashBlock					= 0x21,		//	placeholder comment
	ActorProfileID_Phanto						= 0x22,		//	placeholder comment
	ActorProfileID_PowBlockRedQuakeGenerator	= 0x23,		//	placeholder comment
	ActorProfileID_NoteBlock					= 0x24,		//	placeholder comment
	ActorProfileID_DonutBlock					= 0x25,		//	placeholder comment
	ActorProfileID_IceBlock						= 0x26,		//	placeholder comment
	ActorProfileID_FrozenCoin					= 0x27,		//	placeholder comment
	ActorProfileID_HardBlock					= 0x28,		//	placeholder comment
	ActorProfileID_CloudBlock					= 0x29,		//	placeholder comment
	ActorProfileID_QuestionBlock				= 0x2A,		//	placeholder comment
	ActorProfileID_Block						= 0x2B,		//	placeholder comment
	ActorProfileID_HiddenBlock					= 0x2C,		//	placeholder comment
	ActorProfileID_Vine							= 0x2D,		//	placeholder comment
	ActorProfileID_Skewer						= 0x2E,		//	placeholder comment
	ActorProfileID_Icicle						= 0x2F,		//	placeholder comment
	ActorProfileID_Spring						= 0x30,		//	placeholder comment
	ActorProfileID_PSwitch						= 0x31,		//	placeholder comment
	ActorProfileID_POWBlock						= 0x32,		//	placeholder comment
	ActorProfileID_RedPOWBlock					= 0x33,		//	placeholder comment
	ActorProfileID_Stone						= 0x34,		//	placeholder comment
	ActorProfileID_Crate						= 0x35,		//	placeholder comment
	ActorProfileID_HopChop						= 0x36,		//	placeholder comment
	ActorProfileID_BigHopChop					= 0x37,		//	placeholder comment
	ActorProfileID_BuzzyBeetle					= 0x38,		//	placeholder comment
	ActorProfileID_BigBuzzyBeetle				= 0x39,		//	placeholder comment
	ActorProfileID_Thwomp						= 0x3A,		//	placeholder comment
	ActorProfileID_BigThwomp					= 0x3B,		//	placeholder comment
	ActorProfileID_Thwomp3W						= 0x3C,		//	placeholder comment
	ActorProfileID_BigThwomp3W					= 0x3D,		//	placeholder comment
	ActorProfileID_BillBlaster					= 0x3E,		//	placeholder comment
	ActorProfileID_Cannon						= 0x3F,		//	placeholder comment
	ActorProfileID_BigCannon					= 0x40,		//	placeholder comment
	ActorProfileID_RockyWrench					= 0x41,		//	placeholder comment
	ActorProfileID_BigRockyWrench				= 0x42,		//	placeholder comment
	ActorProfileID_Muncher						= 0x43,		//	placeholder comment
	ActorProfileID_BigMuncher					= 0x44,		//	placeholder comment
	ActorProfileID_UnchainedChomp				= 0x45,		//	placeholder comment
	ActorProfileID_SidewaysSpring				= 0x46,		//	placeholder comment
	ActorProfileID_SpikeTop						= 0x47,		//	placeholder comment
	ActorProfileID_BigSpikeTop					= 0x48,		//	placeholder comment
	ActorProfileID_FastSpikeTop					= 0x49,		//	placeholder comment
	ActorProfileID_BigFastSpikeTop				= 0x4A,		//	placeholder comment
	ActorProfileID_CoinWithGravity				= 0x4B,		//	placeholder comment
	ActorProfileID_10Coin						= 0x4C,		//	placeholder comment
	ActorProfileID_30Coin						= 0x4D,		//	placeholder comment
	ActorProfileID_50Coin						= 0x4E,		//	placeholder comment
	ActorProfileID_Twister						= 0x4F,		//	placeholder comment
	ActorProfileID_KoopaClownCar				= 0x50,		//	placeholder comment
	ActorProfileID_KoopaTroopaCar				= 0x51,		//	placeholder comment
	ActorProfileID_Toad							= 0x54,		//	placeholder comment
	ActorProfileID_GoalToadette					= 0x55,		//	placeholder comment
	ActorProfileID_ShoeGoomba					= 0x5B,		//	placeholder comment
	ActorProfileID_BigShoeGoomba				= 0x5C,		//	placeholder comment
	ActorProfileID_StilletoGoomba				= 0x5D,		//	placeholder comment
	ActorProfileID_BigStilletoGoomba			= 0x5E,		//	placeholder comment
	ActorProfileID_Goomba2D						= 0x5F,		//	placeholder comment
	ActorProfileID_BigGoomba2D					= 0x60,		//	placeholder comment
	ActorProfileID_Goomba3W						= 0x61,		//	placeholder comment
	ActorProfileID_BigGoomba3W					= 0x62,		//	placeholder comment
	ActorProfileID_Galoomba						= 0x63,		//	placeholder comment
	ActorProfileID_BigGaloomba					= 0x64,		//	placeholder comment
	ActorProfileID_Goombrat						= 0x65,		//	placeholder comment
	ActorProfileID_BigGoombrat					= 0x66,		//	placeholder comment
	ActorProfileID_Goombud						= 0x67,		//	placeholder comment
	ActorProfileID_BigGoombud					= 0x68,		//	placeholder comment
	ActorProfileID_GreenKoopa					= 0x69,		//	placeholder comment
	ActorProfileID_BigGreenKoopa				= 0x6A,		//	placeholder comment
	ActorProfileID_RedKoopa						= 0x6D,		//	placeholder comment
	ActorProfileID_BigRedKoopa					= 0x6E,		//	placeholder comment
	ActorProfileID_NakedGreenKoopa3W			= 0x71,		//	placeholder comment
	ActorProfileID_BigNakedGreenKoopa3W			= 0x72,		//	placeholder comment
	ActorProfileID_NakedRedKoopa3W				= 0x73,		//	placeholder comment
	ActorProfileID_BigNakedRedKoopa3W			= 0x74,		//	placeholder comment
	ActorProfileID_PiranhaPlantM1M3WU			= 0x75,		//	placeholder comment
	ActorProfileID_BigPiranhaPlantM1M3WU		= 0x76,		//	placeholder comment
	ActorProfileID_PiranhaPlant3W				= 0x77,		//	placeholder comment
	ActorProfileID_BigPiranhaPlant3W			= 0x78,		//	placeholder comment
	ActorProfileID_PiranhaPlantMW				= 0x79,		//	placeholder comment
	ActorProfileID_BigPiranhaPlantMW			= 0x7A,		//	placeholder comment
	ActorProfileID_FirePiranhaPlant2D			= 0x7B,		//	placeholder comment
	ActorProfileID_BigFirePiranhaPlant2D		= 0x7C,		//	placeholder comment
	ActorProfileID_FirePiranhaPlant3W			= 0x7D,		//	placeholder comment
	ActorProfileID_BigFirePiranhaPlant3W		= 0x7E,		//	placeholder comment
	ActorProfileID_BullsEyeBanzai				= 0x80,		//	placeholder comment
	ActorProfileID_HammerBroM1M3MW				= 0x81,		//	placeholder comment
	ActorProfileID_HammerBroWU3W				= 0x82,		//	placeholder comment
	ActorProfileID_FireBro						= 0x83,		//	placeholder comment
	ActorProfileID_SledgeBro					= 0x84,		//	placeholder comment
	ActorProfileID_HeavyFireBro					= 0x85,		//	placeholder comment
	ActorProfileID_MontyMole					= 0x86,		//	placeholder comment
	ActorProfileID_BigMontyMole					= 0x87,		//	placeholder comment
	ActorProfileID_Bobomb						= 0x88,		//	placeholder comment
	ActorProfileID_BigBobomb					= 0x89,		//	placeholder comment
	ActorProfileID_Spiny						= 0x8A,		//	placeholder comment
	ActorProfileID_BigSpiny						= 0x8B,		//	placeholder comment
	ActorProfileID_Lakitu						= 0x8C,		//	placeholder comment
	ActorProfileID_BanzaiBill					= 0x8D,		//	placeholder comment
	ActorProfileID_Magikoopa					= 0x91,		//	placeholder comment
	ActorProfileID_BigMagikoopa					= 0x92,		//	placeholder comment
	ActorProfileID_Boo							= 0x93,		//	placeholder comment
	ActorProfileID_BigBoo						= 0x94,		//	placeholder comment
	ActorProfileID_BooRing						= 0x95,		//	placeholder comment
	ActorProfileID_BigBooRing					= 0x96,		//	placeholder comment
	ActorProfileID_Stretch						= 0x97,		//	placeholder comment
	ActorProfileID_Peepa						= 0x98,		//	placeholder comment
	ActorProfileID_BigPeepa						= 0x99,		//	placeholder comment
	ActorProfileID_Stingby						= 0x9A,		//	placeholder comment
	ActorProfileID_BigStingby					= 0x9B,		//	placeholder comment
	ActorProfileID_SkipSqueek					= 0x9C,		//	placeholder comment
	ActorProfileID_BigSkipSqueek				= 0x9D,		//	placeholder comment
	ActorProfileID_SpinySkipSqueek				= 0x9E,		//	placeholder comment
	ActorProfileID_BigSpinySkipSqueek			= 0x9F,		//	placeholder comment
	ActorProfileID_DryBones						= 0xA0,		//	placeholder comment
	ActorProfileID_BigDryBones					= 0xA1,		//	placeholder comment
	ActorProfileID_DryBonesShell				= 0xA2,		//	placeholder comment
	ActorProfileID_SpikeMWWU3W					= 0xA3,		//	placeholder comment
	ActorProfileID_BigSpikeMWWU3W				= 0xA4,		//	placeholder comment
	ActorProfileID_SpikeM1M3					= 0xA5,		//	placeholder comment
	ActorProfileID_BigSpikeM1M3					= 0xA6,		//	placeholder comment
	ActorProfileID_SpikeBall					= 0xA7,		//	placeholder comment
	ActorProfileID_BigSpikeBall					= 0xA8,		//	placeholder comment
	ActorProfileID_Snowball						= 0xA9,		//	placeholder comment
	ActorProfileID_BigSnowball					= 0xAA,		//	placeholder comment
	ActorProfileID_Blooper2D					= 0xAB,		//	placeholder comment
	ActorProfileID_BigBlooper2D					= 0xAC,		//	placeholder comment
	ActorProfileID_Blooper3W					= 0xAD,		//	placeholder comment
	ActorProfileID_BigBlooper3W					= 0xAE,		//	placeholder comment
	ActorProfileID_Wiggler						= 0xAF,		//	placeholder comment
	ActorProfileID_BigWiggler					= 0xB0,		//	placeholder comment
	ActorProfileID_Pokey						= 0xB1,		//	placeholder comment
	ActorProfileID_SnowPokey					= 0xB2,		//	placeholder comment
	ActorProfileID_Porcupuffer					= 0xB3,		//	placeholder comment
	ActorProfileID_BigPorcupuffer				= 0xB4,		//	placeholder comment
	ActorProfileID_GreenCheepCheep				= 0xB5,		//	placeholder comment
	ActorProfileID_BigGreenCheepCheep			= 0xB6,		//	placeholder comment
	ActorProfileID_RedCheepCheep				= 0xB7,		//	placeholder comment
	ActorProfileID_BigRedCheepCheep				= 0xB8,		//	placeholder comment
	ActorProfileID_LavaBubble					= 0xB9,		//	placeholder comment
	ActorProfileID_BigLavaBubble				= 0xBA,		//	placeholder comment
	ActorProfileID_ChainChomp					= 0xBB,		//	placeholder comment
	ActorProfileID_BigChainChomp				= 0xBC,		//	placeholder comment
	ActorProfileID_AntTrooper					= 0xBD,		//	placeholder comment
	ActorProfileID_BigAntTrooper				= 0xBE,		//	placeholder comment
	ActorProfileID_HornedAntTrooper				= 0xBF,		//	placeholder comment
	ActorProfileID_BigHornedAntTrooper			= 0xC0,		//	placeholder comment
	ActorProfileID_Bully						= 0xC1,		//	placeholder comment
	ActorProfileID_BigBully						= 0xC2,		//	placeholder comment
	ActorProfileID_BowserM1						= 0xC3,		//	placeholder comment
	ActorProfileID_BigBowserM1					= 0xC4,		//	placeholder comment
	ActorProfileID_BowserM3						= 0xC5,		//	placeholder comment
	ActorProfileID_BigBowserM3					= 0xC6,		//	placeholder comment
	ActorProfileID_BowserMW						= 0xC7,		//	placeholder comment
	ActorProfileID_BigBowserMW					= 0xC8,		//	placeholder comment
	ActorProfileID_BowserWU						= 0xC9,		//	placeholder comment
	ActorProfileID_BigBowserWU					= 0xCA,		//	placeholder comment
	ActorProfileID_Bowser3W						= 0xCB,		//	placeholder comment
	ActorProfileID_BigBowser3W					= 0xCC,		//	placeholder comment
	ActorProfileID_BowserJr						= 0xCD,		//	placeholder comment
	ActorProfileID_BigBowserJr					= 0xCE,		//	placeholder comment
	ActorProfileID_BoomBoomM1M3MW				= 0xCF,		//	placeholder comment
	ActorProfileID_BigBoomBoomM1M3MW			= 0xD0,		//	placeholder comment
	ActorProfileID_BoomBoomWU					= 0xD1,		//	placeholder comment
	ActorProfileID_BigBoomBoomWU				= 0xD2,		//	placeholder comment
	ActorProfileID_BoomBoom3W					= 0xD3,		//	placeholder comment
	ActorProfileID_BigBoomBoom3W				= 0xD4,		//	placeholder comment
	ActorProfileID_PomPom						= 0xD5,		//	placeholder comment
	ActorProfileID_BigPomPom					= 0xD6,		//	placeholder comment
	ActorProfileID_ClonePomPom					= 0xD7,		//	placeholder comment
	ActorProfileID_BigClonePomPom				= 0xD8,		//	placeholder comment
	ActorProfileID_Larry						= 0xD9,		//	placeholder comment
	ActorProfileID_BigLarry						= 0xDA,		//	placeholder comment
	ActorProfileID_Iggy							= 0xDB,		//	placeholder comment
	ActorProfileID_BigIggy						= 0xDC,		//	placeholder comment
	ActorProfileID_Wendy						= 0xDD,		//	placeholder comment
	ActorProfileID_BigWendy						= 0xDE,		//	placeholder comment
	ActorProfileID_Lemmy						= 0xDF,		//	placeholder comment
	ActorProfileID_BigLemmy						= 0xE0,		//	placeholder comment
	ActorProfileID_Morton						= 0xE1,		//	placeholder comment
	ActorProfileID_BigMorton					= 0xE2,		//	placeholder comment
	ActorProfileID_Roy							= 0xE3,		//	placeholder comment
	ActorProfileID_BigRoy						= 0xE4,		//	placeholder comment
	ActorProfileID_Ludwig						= 0xE5,		//	placeholder comment
	ActorProfileID_BigLudwig					= 0xE6,		//	placeholder comment
	ActorProfileID_Mechakoopa					= 0xE7,		//	placeholder comment
	ActorProfileID_BigMechakoopa				= 0xE8,		//	placeholder comment
	ActorProfileID_BlastaMechakoopa				= 0xE9,		//	placeholder comment
	ActorProfileID_BigBlastaMechakoopa			= 0xEA,		//	placeholder comment
	ActorProfileID_ZappaMechakoopa				= 0xEB,		//	placeholder comment
	ActorProfileID_BigZappaMechakoopa			= 0xEC,		//	placeholder comment
	ActorProfileID_FishBone						= 0xED,		//	placeholder comment
	ActorProfileID_BigFishBone					= 0xEE,		//	placeholder comment
	ActorProfileID_Grinder						= 0xF0,		//	placeholder comment
	ActorProfileID_Bumper						= 0xF1,		//	placeholder comment
	ActorProfileID_SuperMushroom				= 0xF2,		//	placeholder comment
	ActorProfileID_FireFlower					= 0xF3,		//	placeholder comment
	ActorProfileID_SuperStar					= 0xF4,		//	placeholder comment
	ActorProfileID_1UpMushroom					= 0xF5,		//	placeholder comment
	ActorProfileID_RottenMushroom				= 0xF6,		//	placeholder comment
	ActorProfileID_SpecialItem1M3				= 0xF7,		//	placeholder comment
	ActorProfileID_SpecialItem1MW				= 0xF8,		//	placeholder comment
	ActorProfileID_SpecialItem1WU				= 0xF9,		//	placeholder comment
	ActorProfileID_SpecialItem13W				= 0xFA,		//	placeholder comment
	ActorProfileID_SpecialItemEX				= 0xFB,		//	placeholder comment
	ActorProfileID_SpecialItemEX2				= 0xFC,		//	placeholder comment
	ActorProfileID_SpecialItem1M1				= 0xFD,		//	placeholder comment
	ActorProfileID_SuperballFlower				= 0xFE,		//	placeholder comment
	ActorProfileID_MasterSword					= 0xFF,		//	placeholder comment
	ActorProfileID_SpecialItem2M1				= 0x100,	//	placeholder comment	
	ActorProfileID_SpecialItem2M3				= 0x101,	//	placeholder comment	
	ActorProfileID_SpecialItem2MW				= 0x102,	//	placeholder comment	
	ActorProfileID_SpecialItem2WU				= 0x103,	//	placeholder comment	
	ActorProfileID_SpecialItem23W				= 0x104,	//	placeholder comment	
	ActorProfileID_PropellerBox					= 0x105,	//	placeholder comment	
	ActorProfileID_CannonBox					= 0x106,	//	placeholder comment	
	ActorProfileID_GoombaMask					= 0x107,	//	placeholder comment	
	ActorProfileID_RedPOWBox					= 0x108,	//	placeholder comment	
	ActorProfileID_BulletBillMask				= 0x109,	//	placeholder comment	
	ActorProfileID_WarpDoor						= 0x10A,	//	placeholder comment	
	ActorProfileID_Yoshi						= 0x10B,	//	placeholder comment	
	ActorProfileID_RedYoshi						= 0x10C,	//	placeholder comment	
	ActorProfileID_LakituCloud					= 0x123,	//	placeholder comment	
	ActorProfileID_StartSignboard				= 0x12B,	//	placeholder comment	
	ActorProfileID_ArrowSign					= 0x12D,	//	placeholder comment	
	ActorProfileID_CheckpointFlag				= 0x12E,	//	placeholder comment	
	ActorProfileID_Invalid						= 0xFFFFFFFF//	placeholder comment	
};

enum LocalCourseLocation : uint32 {
	LocalCourseLocation_cSave01,
	LocalCourseLocation_cSave02,
	LocalCourseLocation_cSave03,
	LocalCourseLocation_cSave04,
	LocalCourseLocation_cSave05,
	LocalCourseLocation_cSave06,
	LocalCourseLocation_cSave07,
	LocalCourseLocation_cSave08,
	LocalCourseLocation_cSave09,
	LocalCourseLocation_cSave10,
	LocalCourseLocation_cSave11,
	LocalCourseLocation_cSave12,
	LocalCourseLocation_cSave13,
	LocalCourseLocation_cSave14,
	LocalCourseLocation_cSave15,
	LocalCourseLocation_cSave16,
	LocalCourseLocation_cSave17,
	LocalCourseLocation_cSave18,
	LocalCourseLocation_cSave19,
	LocalCourseLocation_cSave20,
	LocalCourseLocation_cSave21,
	LocalCourseLocation_cSave22,
	LocalCourseLocation_cSave23,
	LocalCourseLocation_cSave24,
	LocalCourseLocation_cSave25,
	LocalCourseLocation_cSave26,
	LocalCourseLocation_cSave27,
	LocalCourseLocation_cSave28,
	LocalCourseLocation_cSave29,
	LocalCourseLocation_cSave30,
	LocalCourseLocation_cSave31,
	LocalCourseLocation_cSave32,
	LocalCourseLocation_cSave33,
	LocalCourseLocation_cSave34,
	LocalCourseLocation_cSave35,
	LocalCourseLocation_cSave36,
	LocalCourseLocation_cSave37,
	LocalCourseLocation_cSave38,
	LocalCourseLocation_cSave39,
	LocalCourseLocation_cSave40,
	LocalCourseLocation_cSave41,
	LocalCourseLocation_cSave42,
	LocalCourseLocation_cSave43,
	LocalCourseLocation_cSave44,
	LocalCourseLocation_cSave45,
	LocalCourseLocation_cSave46,
	LocalCourseLocation_cSave47,
	LocalCourseLocation_cSave48,
	LocalCourseLocation_cSave49,
	LocalCourseLocation_cSave50,
	LocalCourseLocation_cSave51,
	LocalCourseLocation_cSave52,
	LocalCourseLocation_cSave53,
	LocalCourseLocation_cSave54,
	LocalCourseLocation_cSave55,
	LocalCourseLocation_cSave56,
	LocalCourseLocation_cSave57,
	LocalCourseLocation_cSave58,
	LocalCourseLocation_cSave59,
	LocalCourseLocation_cSave60,
	LocalCourseLocation_cSave61,
	LocalCourseLocation_cSave62,
	LocalCourseLocation_cSave63,
	LocalCourseLocation_cSave64,
	LocalCourseLocation_cSave65,
	LocalCourseLocation_cSave66,
	LocalCourseLocation_cSave67,
	LocalCourseLocation_cSave68,
	LocalCourseLocation_cSave69,
	LocalCourseLocation_cSave70,
	LocalCourseLocation_cSave71,
	LocalCourseLocation_cSave72,
	LocalCourseLocation_cSave73,
	LocalCourseLocation_cSave74,
	LocalCourseLocation_cSave75,
	LocalCourseLocation_cSave76,
	LocalCourseLocation_cSave77,
	LocalCourseLocation_cSave78,
	LocalCourseLocation_cSave79,
	LocalCourseLocation_cSave80,
	LocalCourseLocation_cSave81,
	LocalCourseLocation_cSave82,
	LocalCourseLocation_cSave83,
	LocalCourseLocation_cSave84,
	LocalCourseLocation_cSave85,
	LocalCourseLocation_cSave86,
	LocalCourseLocation_cSave87,
	LocalCourseLocation_cSave88,
	LocalCourseLocation_cSave89,
	LocalCourseLocation_cSave90,
	LocalCourseLocation_cSave91,
	LocalCourseLocation_cSave92,
	LocalCourseLocation_cSave93,
	LocalCourseLocation_cSave94,
	LocalCourseLocation_cSave95,
	LocalCourseLocation_cSave96,
	LocalCourseLocation_cSave97,
	LocalCourseLocation_cSave98,
	LocalCourseLocation_cSave99,
	LocalCourseLocation_cSave100,
	LocalCourseLocation_cSave101,
	LocalCourseLocation_cSave102,
	LocalCourseLocation_cSave103,
	LocalCourseLocation_cSave104,
	LocalCourseLocation_cSave105,
	LocalCourseLocation_cSave106,
	LocalCourseLocation_cSave107,
	LocalCourseLocation_cSave108,
	LocalCourseLocation_cSave109,
	LocalCourseLocation_cSave110,
	LocalCourseLocation_cSave111,
	LocalCourseLocation_cSave112,
	LocalCourseLocation_cSave113,
	LocalCourseLocation_cSave114,
	LocalCourseLocation_cSave115,
	LocalCourseLocation_cSave116,
	LocalCourseLocation_cSave117,
	LocalCourseLocation_cSave118,
	LocalCourseLocation_cSave119,
	LocalCourseLocation_cSave120,
	LocalCourseLocation_cDLSave001,
	LocalCourseLocation_cDLSave002,
	LocalCourseLocation_cDLSave003,
	LocalCourseLocation_cDLSave004,
	LocalCourseLocation_cDLSave005,
	LocalCourseLocation_cDLSave006,
	LocalCourseLocation_cDLSave007,
	LocalCourseLocation_cDLSave008,
	LocalCourseLocation_cDLSave009,
	LocalCourseLocation_cDLSave010,
	LocalCourseLocation_cDLSave011,
	LocalCourseLocation_cDLSave012,
	LocalCourseLocation_cDLSave013,
	LocalCourseLocation_cDLSave014,
	LocalCourseLocation_cDLSave015,
	LocalCourseLocation_cDLSave016,
	LocalCourseLocation_cDLSave017,
	LocalCourseLocation_cDLSave018,
	LocalCourseLocation_cDLSave019,
	LocalCourseLocation_cDLSave020,
	LocalCourseLocation_cDLSave021,
	LocalCourseLocation_cDLSave022,
	LocalCourseLocation_cDLSave023,
	LocalCourseLocation_cDLSave024,
	LocalCourseLocation_cDLSave025,
	LocalCourseLocation_cDLSave026,
	LocalCourseLocation_cDLSave027,
	LocalCourseLocation_cDLSave028,
	LocalCourseLocation_cDLSave029,
	LocalCourseLocation_cDLSave030,
	LocalCourseLocation_cDLSave031,
	LocalCourseLocation_cDLSave032,
	LocalCourseLocation_cDLSave033,
	LocalCourseLocation_cDLSave034,
	LocalCourseLocation_cDLSave035,
	LocalCourseLocation_cDLSave036,
	LocalCourseLocation_cDLSave037,
	LocalCourseLocation_cDLSave038,
	LocalCourseLocation_cDLSave039,
	LocalCourseLocation_cDLSave040,
	LocalCourseLocation_cDLSave041,
	LocalCourseLocation_cDLSave042,
	LocalCourseLocation_cDLSave043,
	LocalCourseLocation_cDLSave044,
	LocalCourseLocation_cDLSave045,
	LocalCourseLocation_cDLSave046,
	LocalCourseLocation_cDLSave047,
	LocalCourseLocation_cDLSave048,
	LocalCourseLocation_cDLSave049,
	LocalCourseLocation_cDLSave050,
	LocalCourseLocation_cDLSave051,
	LocalCourseLocation_cDLSave052,
	LocalCourseLocation_cDLSave053,
	LocalCourseLocation_cDLSave054,
	LocalCourseLocation_cDLSave055,
	LocalCourseLocation_cDLSave056,
	LocalCourseLocation_cDLSave057,
	LocalCourseLocation_cDLSave058,
	LocalCourseLocation_cDLSave059,
	LocalCourseLocation_cDLSave060,
	LocalCourseLocation_cMem,
	LocalCourseLocation_cNew,
	LocalCourseLocation_cTitle,
	LocalCourseLocation_cQuest1,
	LocalCourseLocation_cQuest2,
	LocalCourseLocation_cQuest3,
	LocalCourseLocation_cQuest4,
	LocalCourseLocation_cQuest5,
	LocalCourseLocation_cQuest6,
	LocalCourseLocation_cQuest7,
	LocalCourseLocation_cQuest8,
	LocalCourseLocation_cQuest9,
	LocalCourseLocation_cQuest10,
	LocalCourseLocation_cQuest11,
	LocalCourseLocation_cQuest12,
	LocalCourseLocation_cQuest13,
	LocalCourseLocation_cQuest14,
	LocalCourseLocation_cQuest15,
	LocalCourseLocation_cQuest16,
	LocalCourseLocation_cQuest17,
	LocalCourseLocation_cQuest18,
	LocalCourseLocation_cQuest19,
	LocalCourseLocation_cQuest20,
	LocalCourseLocation_cQuest21,
	LocalCourseLocation_cQuest22,
	LocalCourseLocation_cQuest23,
	LocalCourseLocation_cQuest24,
	LocalCourseLocation_cQuest25,
	LocalCourseLocation_cQuest26,
	LocalCourseLocation_cQuest27,
	LocalCourseLocation_cQuest28,
	LocalCourseLocation_cQuest29,
	LocalCourseLocation_cQuest30,
	LocalCourseLocation_cQuest31,
	LocalCourseLocation_cQuest32,
	LocalCourseLocation_cQuest33,
	LocalCourseLocation_cQuest34,
	LocalCourseLocation_cQuest35,
	LocalCourseLocation_cQuest36,
	LocalCourseLocation_cQuest37,
	LocalCourseLocation_cQuest38,
	LocalCourseLocation_cQuest39,
	LocalCourseLocation_cQuest40,
	LocalCourseLocation_cQuest41,
	LocalCourseLocation_cQuest42,
	LocalCourseLocation_cQuest43,
	LocalCourseLocation_cQuest44,
	LocalCourseLocation_cQuest45,
	LocalCourseLocation_cQuest46,
	LocalCourseLocation_cQuest47,
	LocalCourseLocation_cQuest48,
	LocalCourseLocation_cQuest49,
	LocalCourseLocation_cQuest50,
	LocalCourseLocation_cQuest51,
	LocalCourseLocation_cQuest52,
	LocalCourseLocation_cQuest53,
	LocalCourseLocation_cQuest54,
	LocalCourseLocation_cQuest55,
	LocalCourseLocation_cQuest56,
	LocalCourseLocation_cQuest57,
	LocalCourseLocation_cQuest58,
	LocalCourseLocation_cQuest59,
	LocalCourseLocation_cQuest60,
	LocalCourseLocation_cQuest61,
	LocalCourseLocation_cQuest62,
	LocalCourseLocation_cQuest63,
	LocalCourseLocation_cQuest64,
	LocalCourseLocation_cQuest65,
	LocalCourseLocation_cQuest66,
	LocalCourseLocation_cQuest67,
	LocalCourseLocation_cQuest68,
	LocalCourseLocation_cQuest69,
	LocalCourseLocation_cQuest70,
	LocalCourseLocation_cQuest71,
	LocalCourseLocation_cQuest72,
	LocalCourseLocation_cQuest73,
	LocalCourseLocation_cQuest74,
	LocalCourseLocation_cQuest75,
	LocalCourseLocation_cQuest76,
	LocalCourseLocation_cQuest77,
	LocalCourseLocation_cQuest78,
	LocalCourseLocation_cQuest79,
	LocalCourseLocation_cQuest80,
	LocalCourseLocation_cQuest81,
	LocalCourseLocation_cQuest82,
	LocalCourseLocation_cQuest83,
	LocalCourseLocation_cQuest84,
	LocalCourseLocation_cQuest85,
	LocalCourseLocation_cQuest86,
	LocalCourseLocation_cQuest87,
	LocalCourseLocation_cQuest88,
	LocalCourseLocation_cQuest89,
	LocalCourseLocation_cQuest90,
	LocalCourseLocation_cQuest91,
	LocalCourseLocation_cQuest92,
	LocalCourseLocation_cQuest93,
	LocalCourseLocation_cQuest94,
	LocalCourseLocation_cQuest95,
	LocalCourseLocation_cQuest96,
	LocalCourseLocation_cQuest97,
	LocalCourseLocation_cQuest98,
	LocalCourseLocation_cQuest99,
	LocalCourseLocation_cQuest100,
	LocalCourseLocation_cQuest101,
	LocalCourseLocation_cQuest102,
	LocalCourseLocation_cQuest103,
	LocalCourseLocation_cQuest104,
	LocalCourseLocation_cQuest105,
	LocalCourseLocation_cQuest106,
	LocalCourseLocation_cQuest107,
	LocalCourseLocation_cQuest108,
	LocalCourseLocation_cQuest109,
	LocalCourseLocation_cQuest110,
	LocalCourseLocation_cQuest111,
	LocalCourseLocation_cQuest112,
	LocalCourseLocation_cQuest113,
	LocalCourseLocation_cQuest114,
	LocalCourseLocation_cQuest115,
	LocalCourseLocation_cQuest116,
	LocalCourseLocation_cQuest117,
	LocalCourseLocation_cQuest118,
	LocalCourseLocation_cQuest119,
	LocalCourseLocation_cQuest120,
	LocalCourseLocation_cLesson1,
	LocalCourseLocation_cLesson2,
	LocalCourseLocation_cLesson3,
	LocalCourseLocation_cLesson4,
	LocalCourseLocation_cLesson5,
	LocalCourseLocation_cLesson6,
	LocalCourseLocation_cLesson7,
	LocalCourseLocation_cLesson8,
	LocalCourseLocation_cLesson9,
	LocalCourseLocation_cLesson10,
	LocalCourseLocation_cLesson11,
	LocalCourseLocation_cLesson12,
	LocalCourseLocation_cLesson13,
	LocalCourseLocation_cLesson14,
	LocalCourseLocation_cLesson15,
	LocalCourseLocation_cLesson16,
	LocalCourseLocation_cLesson17,
	LocalCourseLocation_cLesson18,
	LocalCourseLocation_cLesson19,
	LocalCourseLocation_cLesson20,
	LocalCourseLocation_cLesson21,
	LocalCourseLocation_cLesson22,
	LocalCourseLocation_cLesson23,
	LocalCourseLocation_cLesson24,
	LocalCourseLocation_cLesson25,
	LocalCourseLocation_cLesson26,
	LocalCourseLocation_cLesson27,
	LocalCourseLocation_cLesson28,
	LocalCourseLocation_cLesson29,
	LocalCourseLocation_cLesson30,
	LocalCourseLocation_cLesson31,
	LocalCourseLocation_cLesson32,
	LocalCourseLocation_cLesson33,
	LocalCourseLocation_cLesson34,
	LocalCourseLocation_cLesson35,
	LocalCourseLocation_cLesson36,
	LocalCourseLocation_cLesson37,
	LocalCourseLocation_cLesson38,
	LocalCourseLocation_cLesson39,
	LocalCourseLocation_cLesson40,
	LocalCourseLocation_cLesson41,
	LocalCourseLocation_cLesson42,
	LocalCourseLocation_cLesson43,
	LocalCourseLocation_cLesson44,
	LocalCourseLocation_cLesson45,
	LocalCourseLocation_cLesson46,
	LocalCourseLocation_cLesson47,
	LocalCourseLocation_cLesson48,
	LocalCourseLocation_cLesson49,
	LocalCourseLocation_cLesson50,
	LocalCourseLocation_cLesson51,
	LocalCourseLocation_cLesson52,
	LocalCourseLocation_cLesson53,
	LocalCourseLocation_cLesson54,
	LocalCourseLocation_cLesson55,
	LocalCourseLocation_cLesson56,
	LocalCourseLocation_cLesson57,
	LocalCourseLocation_cLesson58,
	LocalCourseLocation_cLesson59,
	LocalCourseLocation_cLesson60,
	LocalCourseLocation_cLesson61,
	LocalCourseLocation_cLesson62,
	LocalCourseLocation_cLesson63,
	LocalCourseLocation_cLesson64,
	LocalCourseLocation_cLesson65,
	LocalCourseLocation_cLesson66,
	LocalCourseLocation_cLesson67,
	LocalCourseLocation_cLesson68,
	LocalCourseLocation_cLesson69,
	LocalCourseLocation_cLesson70,
	LocalCourseLocation_cLesson71,
	LocalCourseLocation_cLesson72,
	LocalCourseLocation_cLesson73,
	LocalCourseLocation_cLesson74,
	LocalCourseLocation_cLesson75,
	LocalCourseLocation_cLesson76,
	LocalCourseLocation_cLesson77,
	LocalCourseLocation_cLesson78,
	LocalCourseLocation_cLesson79,
	LocalCourseLocation_cLesson80,
	LocalCourseLocation_cLesson81,
	LocalCourseLocation_cLesson82,
	LocalCourseLocation_cLesson83,
	LocalCourseLocation_cLesson84,
	LocalCourseLocation_cLesson85,
	LocalCourseLocation_cLesson86,
	LocalCourseLocation_cLesson87,
	LocalCourseLocation_cLesson88,
	LocalCourseLocation_cLesson89,
	LocalCourseLocation_cLesson90,
	LocalCourseLocation_cLesson91,
	LocalCourseLocation_cLesson92,
	LocalCourseLocation_cLesson93,
	LocalCourseLocation_cLesson94,
	LocalCourseLocation_cLesson95,
	LocalCourseLocation_cLesson96,
	LocalCourseLocation_cLesson97,
	LocalCourseLocation_cLesson98,
	LocalCourseLocation_cLesson99,
	LocalCourseLocation_cLesson100,
	LocalCourseLocation_MAX,
};

/**
 * @brief Used when placing models onto the 3DW field
 */
enum TilemapCat : uint32 {
	Bg_Default,		//	
	Bg_Field,		//	Ground
	Bg_FieldRandom,	//	The little decoration thingies in 3DW
	Bg_Block,		//	Block
	Bg_BlockHalf,	//	??
	Bg_Rail,		//	Track
	Bg_Coin,		//	
	Bg_Dokan,		//	Pipe
	Bg_Bell,		//	Tree
	Bg_HalfCol,		//	Semisolid
};

enum EditRing2DPage {
	EditRing2DPage_Terrain1	=	0,
    EditRing2DPage_Terrain2	=	1,
    EditRing2DPage_Items1	=	2,
    EditRing2DPage_Enemies1	=	3,
    EditRing2DPage_Enemies2	=	4,
    EditRing2DPage_Enemies3	=	5,
    EditRing2DPage_Enemies4	=	6,
    EditRing2DPage_Enemies5	=	7,
    EditRing2DPage_Gizmos1	=	8,
    EditRing2DPage_Gizmos2	=	9,
    EditRing2DPage_Gizmos3	=	10,
    EditRing2DPage_Gizmos4	=	11,
};

enum EditRing3DPage {
	EditRing3DPage_Terrain1	=	0,
    EditRing3DPage_Terrain2	=	1,
    EditRing3DPage_Items1	=	2,
    EditRing3DPage_Items2	=	3,
    EditRing3DPage_Enemies1	=	4,
    EditRing3DPage_Enemies2	=	5,
    EditRing3DPage_Enemies3	=	6,
    EditRing3DPage_Enemies4	=	7,
    EditRing3DPage_Gizmos1	=	8,
    EditRing3DPage_Gizmos2	=	9,
    EditRing3DPage_Gizmos3	=	10,
};

enum EditRingSoundPage {
    EditRingSoundPage_Feelings1		=	0,
    EditRingSoundPage_Feelings2		=	1,
    EditRingSoundPage_Stingers1		=	2,
    EditRingSoundPage_Stingers2		=	3,
    EditRingSoundPage_Reactions1	=	4,
    EditRingSoundPage_Animations1	=	5,
    EditRingSoundPage_Music1		=	6,
    EditRingSoundPage_Music2		=	7,
};

#endif	//	CUSTOMENUMS_HPP