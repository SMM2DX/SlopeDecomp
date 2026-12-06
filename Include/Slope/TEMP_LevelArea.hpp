#pragma once

#include <BasicTypes.hpp>

#include <Slope/CustomEnums.hpp>

namespace slope {
	// https://github.com/liamadvance/smm2-documentation/blob/master/Course%20Format.md

	enum AutoscrollType : uint8 {
		AutoscrollType_None,
		AutoscrollType_Slow,
		AutoscrollType_Normal,
		AutoscrollType_Fast,
		AutoscrollType_Custom,
	};

	enum ClearConditionCategory : uint8 {
		ClearConditionCategory_None,
		ClearConditionCategory_Parts,
		ClearConditionCategory_Status,
		ClearConditionCategory_Actions,
	};

	enum GameVersion : uint32 {
		GameVersion_1_0_0,
		GameVersion_1_0_1,
		GameVersion_1_1_0,
		GameVersion_2_0_0,
		GameVersion_3_0_0,
		GameVersion_3_0_1,
	};

	enum ManagementFlag : uint32 {
		ManagementFlag_Required					=	1 << 0,
		ManagementFlag_ClearChecked				=	1 << 1,
		ManagementFlag_Unknown					=	1 << 2,
		ManagementFlag_LessonOrQuest			=	1 << 3,
		ManagementFlag_CannotUpload				=	1 << 4,
		ManagementFlag_HasClearCondition		=	1 << 5,
		ManagementFlag_HasSubAreaOrientation	=	1 << 6,
	};

	/**
	 * @brief If set to BoundaryFlag_Short, then the screen will not scroll vertically in horizontal areas.
	 */
	enum BoundaryFlag : uint8 {
		BoundaryFlag_None,
		BoundaryFlag_Short,
	}

	enum Orientation : uint8 {
		Orientation_Horizontal,
		Orientation_Vertical,
	}

	enum LiquidMode : uint8 {
		LiquidMode_Static,
		LiquidMode_MoveOnce,
		LiquidMode_Loops,
	}

	enum LiquidSpeed : uint8 {
		LiquidSpeed_Slow,
		LiquidSpeed_Medium,
		LiquidSpeed_Fast,
	}

	enum AreaFlag : uint32 {
		AreaFlag_VerticalScrollDown	= 1 << 0,	// If set, then autoscroll in vertical level will go down
		AreaFlag_Night				= 1 << 1,	// Night time :)
	}

	struct CourseAreaObjects {
		int32				xPosition;
		int32				yPosition;
		uint16				reserved_8;
		uint8				xSize;
		uint8				ySize;
		Actor_Flag			parentFlag;
		Actor_Flag			childFlag;
		uint32				extendedData;
		SpriteObjectID		parentID;
		SpriteObjectID		chidID;
		uint16				linkID;	// `0xFFFF` for none
		SpriteSoundEffectID	soundID;
	};
	static_assert(sizeof(CourseAreaObjects) = 0x20,"CourseAreaObjects size mismatch");
	
	struct CourseAreaSoundEffects {
		SpriteSoundEffectID8	soundID;
		uint8					xPosition;
		uint8					yPosition;
		uint8					reserved_3;
	};
	static_assert(sizeof(CourseAreaSoundEffects) = 0x4,"CourseAreaSoundEffects size mismatch");
	
	enum SnakeBlockNodeDirection : uint16 {
		SnakeBlockNodeDirection_Left			=1,
		SnakeBlockNodeDirection_Right			=2,
		SnakeBlockNodeDirection_Down			=3,
		SnakeBlockNodeDirection_Up				=4,
		SnakeBlockNodeDirection_Left_to_Down	=5,
		SnakeBlockNodeDirection_Down_to_Left	=6,
		SnakeBlockNodeDirection_Left_to_Up		=7,
		SnakeBlockNodeDirection_Up_to_Left		=8,
		SnakeBlockNodeDirection_Right_to_Down	=9,
		SnakeBlockNodeDirection_Down_to_Right	=10,
		SnakeBlockNodeDirection_Right_to_Up		=11,
		SnakeBlockNodeDirection_Up_to_Right		=12,
		SnakeBlockNodeDirection_Right_to_End	=13,
		SnakeBlockNodeDirection_Left_to_End		=14,
		SnakeBlockNodeDirection_Up_to_End		=15,
		SnakeBlockNodeDirection_Down_to_End		=16,
	};

	struct SnakeBlockNode {
		uint16					index;
		SnakeBlockNodeDirection	direction;
		uint16					_4;	// Always 0x100
		uint16					reserved_6;
	};
	static_assert(sizeof(SnakeBlockNode) = 0x8,"SnakeBlockNode size mismatch");

	struct CourseAreaSnakeBlock {
		uint8			index;
		uint16			nodeCount;
		uint8			_2;	// Always 1
		uint8			reserved_3;
		SnakeBlockNode	nodes[120];
	};
	static_assert(sizeof(CourseAreaSnakeBlock) = 0x3C4,"CourseAreaSnakeBlock size mismatch");
	
	enum ClearPipeNodeType : uint8 {
		ClearPipeNodeType_ClosedOppositeDirection,
		ClearPipeNodeType_Closed,
		ClearPipeNodeType_Open,
		ClearPipeNodeType_Unknown,
	};

	enum ClearPipeDirection : uint8 {
		ClearPipeDirection_Right,
		ClearPipeDirection_Left,
		ClearPipeDirection_Up,
		ClearPipeDirection_Down,
	};

	struct ClearPipeNode {
		ClearPipeNodeType	type;
		uint8				index;
		uint8				xPosition;
		uint8				yPosition;
		uint8				width;
		uint8				height;
		uint16				_6;	// Always 1
		ClearPipeDirection	direction;
	};
	static_assert(sizeof(ClearPipeNode) = 0x8,"ClearPipeNode size mismatch");

	struct CourseAreaClearPipe {
		uint8			index;
		uint8			nodeCount;
		uint8			_2; // Always 1
		uint8			reserved_3;
		ClearPipeNode	nodes[36];
	};
	static_assert(sizeof(CourseAreaClearPipe) = 0x124,"CourseAreaClearPipe size mismatch");
	
	enum PiranhaCreeperDirection : uint8 {
		PiranhaCreeperDirection_Left			=	1,
		PiranhaCreeperDirection_Right			=	2,
		PiranhaCreeperDirection_Down			=	3,
		PiranhaCreeperDirection_Up				=	4,
		PiranhaCreeperDirection_Left_to_Down	=	5,
		PiranhaCreeperDirection_Down_to_Left	=	6,
		PiranhaCreeperDirection_Left_to_Up		=	7,
		PiranhaCreeperDirection_Up_to_Left		=	8,
		PiranhaCreeperDirection_Right_to_Down	=	9,
		PiranhaCreeperDirection_Down_to_Right	=	10,
		PiranhaCreeperDirection_Right_to_Up		=	11,
		PiranhaCreeperDirection_Up_to_Right		=	12,
		PiranhaCreeperDirection_Right_to_End	=	13,
		PiranhaCreeperDirection_Left_to_End		=	14,
		PiranhaCreeperDirection_Up_to_End		=	15,
		PiranhaCreeperDirection_Down_to_End		=	16,
	};

	struct PiranhaCreeperNode {
		uint8					_0;	// Always 1
		PiranhaCreeperDirection	direction;
		uint16					reserved_2;
	};
	static_assert(sizeof(PiranhaCreeperNode) = 0x4,"PiranhaCreeperNode size mismatch");

	struct CourseAreaPiranhaCreeper {
		uint8				_0;	// Always 1
		uint8				index;
		uint8				nodeCount;
		uint8				reserved_3;
		PiranhaCreeperNode	nodes[20];
	};
	static_assert(sizeof(CourseAreaPiranhaCreeper) = 0x54,"CourseAreaPiranhaCreeper size mismatch");
	
	enum ExclamationBlockDirection : uint8 {
		ExclamationBlockDirection_Left				=	1,
		ExclamationBlockDirection_Right				=	2,
		ExclamationBlockDirection_Down				=	3,
		ExclamationBlockDirection_Up				=	4,
		ExclamationBlockDirection_Left_to_Down		=	5,
		ExclamationBlockDirection_Down_to_Left		=	6,
		ExclamationBlockDirection_Left_to_Up		=	7,
		ExclamationBlockDirection_Up_to_Left		=	8,
		ExclamationBlockDirection_Right_to_Down		=	9,
		ExclamationBlockDirection_Down_to_Right		=	10,
		ExclamationBlockDirection_Right_to_Up		=	11,
		ExclamationBlockDirection_Up_to_Right		=	12,
		ExclamationBlockDirection_Right_to_End		=	13,
		ExclamationBlockDirection_Left_to_End		=	14,
		ExclamationBlockDirection_Up_to_End			=	15,
		ExclamationBlockDirection_Down_to_End		=	16,
	};

	struct ExclamationBlockNode {
		uint8						_0;	// Always 1
		ExclamationBlockDirection	direction;
		uint16						reserved_2;
	};
	static_assert(sizeof(ExclamationBlockNode) = 0x4,"ExclamationBlockNode size mismatch");

	struct CourseAreaExclamationBlock {
		uint8					_0;	// Always 1
		uint8					index;
		uint8					nodeCount;
		uint8					reserved_3;
		ExclamationBlockNode	nodes[10];
	};
	static_assert(sizeof(CourseAreaExclamationBlock) = 0x2C,"CourseAreaExclamationBlock size mismatch");
	
	enum TrackBlockDirection : uint8 {
		TrackBlockDirection_Left			=	1,
		TrackBlockDirection_Right			=	2,
		TrackBlockDirection_Down			=	3,
		TrackBlockDirection_Up				=	4,
		TrackBlockDirection_Left_to_Down	=	5,
		TrackBlockDirection_Down_to_Left	=	6,
		TrackBlockDirection_Left_to_Up		=	7,
		TrackBlockDirection_Up_to_Left		=	8,
		TrackBlockDirection_Right_to_Down	=	9,
		TrackBlockDirection_Down_to_Right	=	10,
		TrackBlockDirection_Right_to_Up		=	11,
		TrackBlockDirection_Up_to_Right		=	12,
		TrackBlockDirection_Right_to_End	=	13,
		TrackBlockDirection_Left_to_End		=	14,
		TrackBlockDirection_Up_to_End		=	15,
		TrackBlockDirection_Down_to_End		=	16,
	};

	struct TrackBlockNode {
		uint8				_0;	// Always 1
		TrackBlockDirection	direction;
		uint16				reserved_2;
	};
	static_assert(sizeof(TrackBlockNode) = 0x4,"TrackBlockNode size mismatch");

	struct CourseAreaTrackBlock {
		uint8			_0;	// Always 1
		uint8			index;
		uint8			nodeCount;
		uint8			reserved_3;
		TrackBlockNode	nodes[10];
	};
	static_assert(sizeof(CourseAreaTrackBlock) = 0x2C,"CourseAreaTrackBlock size mismatch");
	
	struct CourseAreaGround {
		uint8				xPosition;
		uint8				yPosition;
		uint8				tileID;	// TilemapIndex - 0xB8
		uint8				backgroundID;
	};
	static_assert(sizeof(CourseAreaGround) = 0x4,"CourseAreaGround size mismatch");
	
	enum TrackFlag : uint8 {
		TrackFlag_None		=	0,
		TrackFlag_HasObject	=	1,
	};

	enum TrackType : uint8 {
		TrackType_L_R,				
		TrackType_U_D,				
		TrackType_TL_BR,				
		TrackType_TR_BL,				
		TrackType_BottomLeftCurve,	
		TrackType_TopRightCurve,		
		TrackType_TopLeftCurve,		
		TrackType_BottomRightCurve,	
		TrackType_Horizontal3,		
		TrackType_Horizontal1,		
		TrackType_Vertical3,			
		TrackType_Vertical1,			
		TrackType_Horizontal4,		
		TrackType_Horizontal2,		
		TrackType_Vertical4,			
		TrackType_Vertical2,			
		TrackType_Broken10,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken11,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken12,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken13,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken14,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken15,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken16,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken17,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken18,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken19,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken1A,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken1B,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken1C,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken1D,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken1E,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
		TrackType_Broken1F,			//	See https://raw.githubusercontent.com/Domthewiz/smm2-documentation/refs/heads/master/brokentracktypes.png
	};

	union TrackTilemap {
		struct {
			TilemapIndex	tileRightorTop;
			TilemapIndex	tileLeftorBottom;
		} twoEnded;
		struct {
			// TODO:
			uint32	tiles;
		} threeEnded;
	};

	struct CourseAreaTrack {
		uint16			_0;
		TrackFlag		flag;
		uint8			xPosition;
		uint8			yPosition;
		TrackType		type;
		uint16			linkID;	// 0xFFFF for none
		TrackTilemap	tile;
	};
	static_assert(sizeof(CourseAreaTrack) = 0xC,"CourseAreaTrack size mismatch");
	
	enum IcicleType : uint8 {
		IcicleType_Falling	=	0,
		IcicleType_Static	=	1,
	};

	struct CourseAreaIcicle {
		uint8		xPosition;
		uint8		yPosition;
		IcicleType	type;
		uint8		reserved_3;
	};
	static_assert(sizeof(CourseAreaIcicle) = 0x4,"CourseAreaIcicle size mismatch");
	
	struct CourseAreaReserved {
		uint8 _0[0xDBC];
	};
	static_assert(sizeof(CourseAreaReserved) = 0xDBC,"CourseAreaReserved size mismatch");

	struct CourseAreaData {
		SceneSet8					sceneSet;
		AutoscrollType				autoscrollType;
		BoundaryFlag				boundaryFlag;
		Orientation					orientation;
		int8						liquidEndHeight;
		LiquidMode					liquidMode;
		LiquidSpeed					liquidSpeed;
		int8						liquidStartHeight;
		int32						boundsRight;	// One block is 16 (0x10)
		int32						boundsTop;		// One block is 16 (0x10)
		int32						boundsLeft;		// One block is 16 (0x10)
		int32						boundsBottom;	// One block is 16 (0x10)
		AreaFlag					areaFlag;
		int32 						objectCount;
		int32 						soundCount;
		int32 						snakeBlockCount;
		int32 						clearPipeCount;
		int32 						piranhaCreeperCount;
		int32 						exclamationBlockCount;
		int32 						trackBlockCount;
		int32 						dword_38;
		int32 						groundCount;
		int32 						trackCount;
		int32 						icicleCount;
		CourseAreaObjects			courseAreaObjects[2600];
		CourseAreaSoundEffects		courseAreaSoundEffects[300];
		CourseAreaSnakeBlock		courseAreaSnakeBlock[5];
		CourseAreaClearPipe			courseAreaClearPipe[200];
		CourseAreaPiranhaCreeper	courseAreaPiranhaCreeper[10];
		CourseAreaExclamationBlock	courseAreaExclamationBlock[10];
		CourseAreaTrackBlock		courseAreaTrackBlock[10];
		CourseAreaGround			courseAreaGround[4000];
		CourseAreaTrack				courseAreaTrack[1500];
		CourseAreaIcicle			courseAreaIcicle[300];
		CourseAreaReserved			courseAreaReserved;
	};

	struct CourseArea {
		CourseAreaData main;
		CourseAreaData sub;
	};

	struct CourseData {
		int8						startYPos;
		int8						goalYPos;
		int16						goalXPos;
		uint16						timer;
		int16						clearConditionCount;
		int16						saveYear;
		int8						saveMonth;
		int8						saveDay;
		int8						saveHour;
		int8						saveMinute;
		int8						autoscrollSpeed;
		ClearConditionCategory		clearConditionCategory;
		int32						clearConditionCRC32;
		GameVersion					gameVersion;
		ManagementFlag				managementFlags;
		int32						clearCheckAttempts;
		int32						clearCheckTime;
		int32						creationID;
		int64						uploadID;
		GameVersion					clearCheckGameVersion;
		char						reserved_34[0xBC];
		int8						unknown_F0;
		char8						gameStyle[0x3];
		char16						courseName[0x21];
		char8						courseDescription[0xCA];
		char 						pad[0x10];
		CourseArea 				    courseAreaData; // AreaData
	};
	static_assert(sizeof(CourseData) == 0x200, "CourseData size mismatch");

	struct CourseAreaAccessor {
		virtual void sub_01();
		virtual void sub_02();
		virtual void getCourseAreaData();
		CourseAreaData* courseAreaData;
	};
	
	// struct CourseAreaData {
	// 	//	Area Header
	// 	int8 sceneSet;
	// 	AutoscrollType autoscrollType;
	// 	int8 boundaryFlags; 		//	isLevelShort
	// 	int8 orientation;			//	isLevelVertical
	// 	int8 liquidEndHeight;
	// 	int8 liquidMode;			//	0: static, 1: moves once, 2: loops
	// 	int8 liquidSpeed;
	// 	int8 liquidStartHeight;
	// 	int32 boundsRight;
	// 	int32 boundsTop;
	// 	int32 boundsLeft;
	// 	int32 boundsBottom;
	// 	int32 flags;				//	1 << 1: night time
	// 	int32 objectCount;
	// 	int32 soundCount;
	// 	int32 snakeBlockCount;
	// 	int32 clearPipeCount;
	// 	int32 piranhaCreeperCount;
	// 	int32 exclamationBlockCount;
	// 	int32 trackBlockCount;
	// 	int32 dword_38;
	// 	int32 groundCount;
	// 	int32 trackCount;
	// 	int32 icicleCount;
	// 	//	Everything else.
	// 	char PAD[0x2DE98];
	// };
	// static_assert(sizeof(CourseAreaData) == 0x2DEE0);

	// struct CourseData {
	// 	// Course Header
	// 	int8 startYPos;
	// 	int8 goalYPos;
	// 	int16 goalXPos;
	// 	int16 timer;
	// 	int16 clearConditionCount;
	// 	int16 saveYear;
	// 	int8 saveMonth;
	// 	int8 saveDay;
	// 	int8 saveHour;
	// 	int8 saveMinute;
	// 	int8 autoscrollSpeed;
	// 	ClearConditionCategory clearConditionCategory;
	// 	int32 clearConditionCRC32;
	// 	GameVersion gameVersion;
	// 	ManagementFlag managementFlags;
	// 	int32 clearCheckAttempts;
	// 	int32 clearCheckTime;
	// 	int32 creationID;
	// 	int64 uploadID;
	// 	GameVersion clearCheckGameVersion;
	// 	char reserved_34[0xBC];
	// 	int8 unknown_F0;
	// 	char8 gameStyle[0x3];
	// 	char16 courseName[0x21];
	// 	char8 courseDescription[0xCA];
	// 	//	Pad?
	// 	char pad[0x10];
	// 	//	Area Data
	// 	CourseAreaData courseAreaData[2];
	// };

	struct CourseAreaAccessor {
		virtual void sub_01();
		virtual void sub_02();
		virtual void getCourseAreaData();
		CourseAreaData* courseAreaData;
	};
}