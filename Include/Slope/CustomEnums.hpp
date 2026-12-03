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

enum TilemapIndex : uint32 {						//	Not Exhaustive.
	TilemapIndex_Empty								=	0x000,
	TilemapIndex_Block								=	0x001,
	TilemapIndex_QuestionBlock						=	0x002,
	TilemapIndex_InvisibleBlock						=	0x003,
	TilemapIndex_NoteBlock							=	0x004,
	TilemapIndex_EmptyBlock							=	0x005,
	TilemapIndex_HardBlock							=	0x006,
	TilemapIndex_Coin								=	0x007,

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

	TilemapIndex_FrozenCoin							=	0x110,

	TilemapIndex_SolidOnBlock						=	0x152,
	TilemapIndex_SolidOffBlock						=	0x153,

	TilemapIndex_DottedOnBlock						=	0x162,
	TilemapIndex_DottedOffBlock						=	0x163,

	TilemapIndex_OnSwitch							=	0x172,
	TilemapIndex_OffSwitch							=	0x173,

	TilemapIndex_SolidPBlock						=	0x2B0,
	TilemapIndex_DottedPBlock						=	0x2B1,
	TilemapIndex_FrozenBlock						=	0x2B2,
};

enum Actor_Flag : uint32 {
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

enum SpriteObjectID : uint32 {
	SpriteObjectID_Goomba,//	Goomba
	SpriteObjectID_Koopa,//	Koopa
	SpriteObjectID_Piranha,//	Piranha Plant
	SpriteObjectID_HammerBro,//	Hammer Bro
	SpriteObjectID_BrickBlock,//	Brick Block
	SpriteObjectID_QuestionBlock,//	Question Block
	SpriteObjectID_HardBlock,//	Hard Block
	SpriteObjectID_Ground,//	Ground
	SpriteObjectID_Coin,//	Coin
	SpriteObjectID_Pipe,//	Pipe
	SpriteObjectID_Spring,//	Spring
	SpriteObjectID_Lift,//	Lift
	SpriteObjectID_Thwomp,//	Thwomp
	SpriteObjectID_BillBlaster,//	Bullet-Bill Launcher
	SpriteObjectID_MushroomPlatform,//	Mushroom Platform
	SpriteObjectID_Bobomb,//	Bob-omb
	SpriteObjectID_Semisolid2D,//	Semi-Solid
	SpriteObjectID_Bridge,//	Bridge
	SpriteObjectID_PSwitch,//	P-Switch
	SpriteObjectID_POWBlock,//	POW Block
	SpriteObjectID_SuperMushroom,//	Super Mushroom
	SpriteObjectID_DonutBlock,//	Donut Block
	SpriteObjectID_CloudBlock,//	Cloud Block
	SpriteObjectID_NoteBlock,//	Note Block
	SpriteObjectID_FireBar,//	Fire Bar
	SpriteObjectID_Spiny,//	Spiny
	SpriteObjectID_GoalGround,//	Goal Ground
	SpriteObjectID_GoalPole,//	Goal Pole
	SpriteObjectID_BuzzyBeetle,//	Buzzy Beetle
	SpriteObjectID_HiddenBlock,//	Kaizo Block
	SpriteObjectID_Lakitu,//	Lakitu
	SpriteObjectID_LakituCloud,//	Lakitu Cloud
	SpriteObjectID_BanziBill,//	Banzai Bill
	SpriteObjectID_LifeMushroom,//	1-Up Mushroom
	SpriteObjectID_FireFlower,//	Fire Flower
	SpriteObjectID_SuperStar,//	Super Star
	SpriteObjectID_LavaLift,//	Lava Lift
	SpriteObjectID_StartGround,//	Start Ground
	SpriteObjectID_StartSignboard,//	Start Sign
	SpriteObjectID_Magikoopa,//	Magikoopa
	SpriteObjectID_SpikeTop,//	Spike-Top
	SpriteObjectID_Boo,//	Boo
	SpriteObjectID_KoopaClownCar,//	Clown Car
	SpriteObjectID_SpikeTrap,//	Spike Block
	SpriteObjectID_SpecialItem1,//	Style Power-Up 1
	SpriteObjectID_ShoeorYoshiEgg,//	Kuribo's Shoe / Yoshi
	SpriteObjectID_DryBones,//	Dry Bones
	SpriteObjectID_Cannon,//	Cannon
	SpriteObjectID_Blooper,//	Blooper
	SpriteObjectID_CastleBridge,//	Castle Bridge
	SpriteObjectID_HopChops,//	Hop-Chop
	SpriteObjectID_Skipsqueak,//	SkipSqueak
	SpriteObjectID_Wiggler,//	Wiggler
	SpriteObjectID_Conveyor,//	Conveyor
	SpriteObjectID_Burner,//	Burner
	SpriteObjectID_WarpDoor,//	Door
	SpriteObjectID_CheepCheep,//	Cheep Cheep
	SpriteObjectID_Muncher,//	Muncher
	SpriteObjectID_RockyWrench,//	Rocky Wrench
	SpriteObjectID_Track,//	Track
	SpriteObjectID_LavaBubble,//	Podoboo
	SpriteObjectID_ChainChomp,//	Chain Chomp
	SpriteObjectID_Bowser,//	Bowser
	SpriteObjectID_IceBlock,//	Ice Block
	SpriteObjectID_Vine,//	Vine
	SpriteObjectID_Stingby,//	Vine
	SpriteObjectID_ArrowSign,//	Arrow Sign
	SpriteObjectID_OneWayWall,//	One-Way Platform
	SpriteObjectID_Grinder,//	Saw
	SpriteObjectID_Player,//	Player
	SpriteObjectID_BigCoin,//	10/30/50 Coin
	SpriteObjectID_3DWSemisolid,//	Semi-Solid						(3DW)
	SpriteObjectID_KoopaTroopaCar,//	Koopa Car
	SpriteObjectID_Toad,//	Toad
	SpriteObjectID_Spike,//	Spike
	SpriteObjectID_Stone,//	Stone
	SpriteObjectID_Twister,//	Twister
	SpriteObjectID_Boomboom,//	Boom-Boom
	SpriteObjectID_Pokey,//	Pokey
	SpriteObjectID_PBlock,//	P-Block
	SpriteObjectID_DashBlock,//	Dash Block
	SpriteObjectID_SpecialItem2,//	Style Power-Up 2
	SpriteObjectID_Bumper,//	Bumper
	SpriteObjectID_Skewer,//	Skewer
	SpriteObjectID_SnakeBlock,//	Snake Block
	SpriteObjectID_TrackBlock,//	Track Block
	SpriteObjectID_Charvaargh,//	Charvaargh
	SpriteObjectID_GentleSlope,//	Gentle Slope
	SpriteObjectID_SteepSlope,//	Steep Slope
	SpriteObjectID_AutoscrollCamera,//	Autoscroll Camera
	SpriteObjectID_Checkpoint,//	Checkpoint
	SpriteObjectID_Seesaw,//	Seesaw
	SpriteObjectID_PinkCoin,//	Key Coin
	SpriteObjectID_ClearPipe,//	Clear Pipe
	SpriteObjectID_ConveyorBeltSlope,//	Sloped Conveyor Belt
	SpriteObjectID_Key,//	Key
	SpriteObjectID_AntTrooper,//	Ant-Trooper
	SpriteObjectID_WarpBox,//	Warp Box
	SpriteObjectID_BowserJr,//	Bowser Jr.
	SpriteObjectID_ONOFFSwitch,//	On/Off Switch
	SpriteObjectID_DottedLineBlock,//	On/Off Block
	SpriteObjectID_LavaEditor,//	Liquid Rise Height				(?)
	SpriteObjectID_MontyMole,//	Monty Mole
	SpriteObjectID_FishBone,//	Fish Bone
	SpriteObjectID_AngrySun,//	Sun/Moon
	SpriteObjectID_SwingingClaw,//	Swinging Claw
	SpriteObjectID_Tree,//	Tree
	SpriteObjectID_PiranhaCreeper,//	Piranha Creeper
	SpriteObjectID_BlinkingBlock,//	Blinking Block
	SpriteObjectID_SoundEffect,//	Sound Effect
	SpriteObjectID_SpikeBlock,//	Spike Block						(3DW)
	SpriteObjectID_Mechakoopa,//	Mechakoopa
	SpriteObjectID_Crate,//	Crate
	SpriteObjectID_MushroomTrampoline,//	Trampoline
	SpriteObjectID_Porcupuffer,//	Porcupuffer
	SpriteObjectID_GoalToadette,//	Goal Toadette
	SpriteObjectID_SpecialItemEX,//	Super Hammer					(?)
	SpriteObjectID_Bully,//	Bully
	SpriteObjectID_Icicle,//	Icicle
	SpriteObjectID_ExclamationBlock,//	Exclamation Block
	SpriteObjectID_Lemmy,//	Lemmy
	SpriteObjectID_Morton,//	Morton
	SpriteObjectID_Larry,//	Larry
	SpriteObjectID_Wendy,//	Wendy
	SpriteObjectID_Iggy,//	Iggy
	SpriteObjectID_Roy,//	Roy
	SpriteObjectID_Ludwig,//	Ludwig
	SpriteObjectID_CannonBox,//	Cannon Headdress
	SpriteObjectID_PropellerBox,//	Propeller Headdress
	SpriteObjectID_GoombaMask,//	Goomba Headdress
	SpriteObjectID_BulletBillMask,//	Bullet-Bill Headdress
	SpriteObjectID_RedPOWBox,//	Red POW Block					(?)
	SpriteObjectID_ONOFFTrampoline,//	On/Off Trampoline
};

enum EditActorProfile : unsigned __int32
{
  EditActorProfile_Kuribo = 0x143,
  EditActorProfile_Nokonoko = 0x145,
  EditActorProfile_Pakkun = 0x146,
  EditActorProfile_HammerBros = 0x148,
  EditActorProfile_RengaBlock = 0x171,
  EditActorProfile_HatenaBlock = 0x172,
  EditActorProfile_HardBlock = 0x174,
  EditActorProfile_Ground = 0x134,
  EditActorProfile_Coin = 0x1A1,
  EditActorProfile_Dokan = 0x135,
  EditActorProfile_JumpStep = 0x17E,
  EditActorProfile_Lift = 0x180,
  EditActorProfile_Dossun = 0x149,
  EditActorProfile_KillerHoudai = 0x14A,
  EditActorProfile_GroundMushRoom = 0x137,
  EditActorProfile_Bombhei = 0x14E,
  EditActorProfile_GroundBox = 0x138,
  EditActorProfile_Bridge = 0x13A,
  EditActorProfile_PSwitch = 0x185,
  EditActorProfile_PowBlock = 0x18A,
  EditActorProfile_SuperKinoko = 0x18B,
  EditActorProfile_ChikuwaBlock = 0x197,
  EditActorProfile_KumoBlock = 0x198,
  EditActorProfile_OnpuBlock = 0x199,
  EditActorProfile_FireBar = 0x1A4,
  EditActorProfile_Togezo = 0x14F,
  EditActorProfile_GoalGround = 0x178,
  EditActorProfile_GoalPole = 0x17D,
  EditActorProfile_Met = 0x150,
  EditActorProfile_ClearBlock = 0x19A,
  EditActorProfile_Jugem = 0x151,
  EditActorProfile_JugemCloud = 0x13F,
  EditActorProfile_MagnumKiller = 0x14B,
  EditActorProfile_1UpKinoko = 0x18F,
  EditActorProfile_Fireflower = 0x190,
  EditActorProfile_SuperStar = 0x191,
  EditActorProfile_YouganLift = 0x181,
  EditActorProfile_StartGround = 0x179,
  EditActorProfile_StartSignBoard = 0x1A7,
  EditActorProfile_Kameck = 0x152,
  EditActorProfile_Togemet = 0x153,
  EditActorProfile_Teresa = 0x154,
  EditActorProfile_KoopaClown = 0x140,
  EditActorProfile_Toge = 0x173,
  EditActorProfile_SpecialItem = 0x18C,
  EditActorProfile_KutsuKuribo = 0x144,
  EditActorProfile_Karon = 0x155,
  EditActorProfile_SenkanHoudai = 0x158,
  EditActorProfile_Gesso = 0x157,
  EditActorProfile_CastleBridge = 0x17A,
  EditActorProfile_Hopper = 0x15E,
  EditActorProfile_Pyonchu = 0x160,
  EditActorProfile_Hanachan = 0x159,
  EditActorProfile_BeltConveyor = 0x13B,
  EditActorProfile_Burner = 0x1A6,
  EditActorProfile_Door = 0x17B,
  EditActorProfile_Pukupuku = 0x15A,
  EditActorProfile_BlackPakkun = 0x147,
  EditActorProfile_Poo = 0x14C,
  EditActorProfile_Rail = 0x13E,
  EditActorProfile_Bubble = 0x15B,
  EditActorProfile_Wanwan = 0x15C,
  EditActorProfile_Koopa = 0x165,
  EditActorProfile_IceBlock = 0x175,
  EditActorProfile_Tsuta = 0x13D,
  EditActorProfile_Hacchin = 0x15F,
  EditActorProfile_AirSignBoard = 0x1A8,
  EditActorProfile_HalfHitWall = 0x1AA,
  EditActorProfile_Saw = 0x1AB,
  EditActorProfile_Player = 0x131,
  EditActorProfile_Coin10 = 0x1A2,
  EditActorProfile_HalfColBox = 0x139,
  EditActorProfile_KoopaCar = 0x141,
  EditActorProfile_QuestChaseKinopio = 0x1B1,
  EditActorProfile_Gabon = 0x163,
  EditActorProfile_EditQuestMaterialStone = 0x1B2,
  EditActorProfile_Tornado = 0x17F,
  EditActorProfile_Bunbun = 0x16F,
  EditActorProfile_Sambo = 0x164,
  EditActorProfile_PBlock = 0x187,
  EditActorProfile_DashBlock = 0x188,
  EditActorProfile_SpecialItemExtra = 0x18D,
  EditActorProfile_Marumaru = 0x1AC,
  EditActorProfile_TogeKonbo = 0x1AD,
  EditActorProfile_SnakeBlock = 0x19D,
  EditActorProfile_OrbitBlock = 0x1A0,
  EditActorProfile_Charvaargh = 0x170,
  EditActorProfile_Saka30 = 0x132,
  EditActorProfile_Saka45 = 0x133,
  EditActorProfile_CustomAutoscroll = 0x1B4,
  EditActorProfile_CheckpointFlag = 0x1A9,
  EditActorProfile_Seesaw = 0x182,
  EditActorProfile_PinkCoin = 0x1A3,
  EditActorProfile_ClearDokan = 0x136,
  EditActorProfile_SlopeBeltConveyor = 0x13C,
  EditActorProfile_Key = 0x189,
  EditActorProfile_AirHei = 0x15D,
  EditActorProfile_WarpBox = 0x17C,
  EditActorProfile_KoopaJr = 0x166,
  EditActorProfile_OnOffSwitch = 0x186,
  EditActorProfile_TensenBlock = 0x19B,
  EditActorProfile_LavaEditor = 0x177,
  EditActorProfile_Choropoo = 0x14D,
  EditActorProfile_Fishbone = 0x156,
  EditActorProfile_SunAndMoon = 0x1AF,
  EditActorProfile_SwingCrane = 0x142,
  EditActorProfile_BellTree = 0x1B0,
  EditActorProfile_NobinobiPakkun = 0x19E,
  EditActorProfile_FlashBlock = 0x19C,
  EditActorProfile_OtoasobiIcon = 0x1B5,
  EditActorProfile_NeedleCube = 0x1AE,
  EditActorProfile_MechaKoopa = 0x16E,
  EditActorProfile_Crate = 0x1A5,
  EditActorProfile_KinokoTrampoline = 0x183,
  EditActorProfile_Fugamannen = 0x161,
  EditActorProfile_QuestGoalKinopico = 0x1B3,
  EditActorProfile_SpecialItemEx = 0x18E,
  EditActorProfile_Donketsu = 0x162,
  EditActorProfile_Icicle = 0x176,
  EditActorProfile_BikkuriBlock = 0x19F,
  EditActorProfile_Lemmy = 0x167,
  EditActorProfile_Morton = 0x168,
  EditActorProfile_Larry = 0x169,
  EditActorProfile_Wendy = 0x16A,
  EditActorProfile_Iggy = 0x16B,
  EditActorProfile_Roy = 0x16C,
  EditActorProfile_Ludwig = 0x16D,
  EditActorProfile_HeaddressHoudai = 0x192,
  EditActorProfile_HeaddressPropeller = 0x193,
  EditActorProfile_HeaddressKuribo = 0x194,
  EditActorProfile_HeaddressKiller = 0x195,
  EditActorProfile_HeaddressRedPow = 0x196,
  EditActorProfile_OnOffTrampoline = 0x184,
};

enum ActorProfileID : unsigned __int32
{
  ActorProfileID_Coin = 0x0,
  ActorProfileID_SplitKuriboMgr = 0x1,
  ActorProfileID_ObjectCommon = 0x2,
  ActorProfileID_CourseQuestAssistObject = 0x3,
  ActorProfileID_GoalM1WU3W = 0x4,
  ActorProfileID_GoalM3 = 0x5,
  ActorProfileID_GoalMW = 0x6,
  ActorProfileID_GoalCastle = 0x7,
  ActorProfileID_Lift2D = 0x8,
  ActorProfileID_CloudLift = 0x9,
  ActorProfileID_WingedLift = 0xA,
  ActorProfileID_FlimsyLift = 0xB,
  ActorProfileID_LavaLift = 0xC,
  ActorProfileID_MushroomTrampoline = 0xD,
  ActorProfileID_ONOFFTrampoline = 0xE,
  ActorProfileID_ONOFFSwitch = 0xF,
  ActorProfileID_WarpBox = 0x10,
  ActorProfileID_SnakeBlock = 0x11,
  ActorProfileID_FastSnakeBlock = 0x12,
  ActorProfileID_ExclamationBlock = 0x13,
  ActorProfileID_TrackBlock = 0x14,
  ActorProfileID_FireBar = 0x15,
  ActorProfileID_Burner = 0x16,
  ActorProfileID_OneWayWall = 0x17,
  ActorProfileID_Seesaw = 0x18,
  ActorProfileID_Key = 0x19,
  ActorProfileID_Bubble = 0x1A,
  ActorProfileID_Tree = 0x1B,
  ActorProfileID_SwingingClaw = 0x1C,
  ActorProfileID_AngrySun = 0x1D,
  ActorProfileID_Moon = 0x1E,
  ActorProfileID_PiranhaCreeper = 0x1F,
  ActorProfileID_Charvaargh = 0x20,
  ActorProfileID_DashBlock = 0x21,
  ActorProfileID_Phanto = 0x22,
  ActorProfileID_PowBlockRedQuakeGenerator = 0x23,
  ActorProfileID_NoteBlock = 0x24,
  ActorProfileID_DonutBlock = 0x25,
  ActorProfileID_IceBlock = 0x26,
  ActorProfileID_FrozenCoin = 0x27,
  ActorProfileID_HardBlock = 0x28,
  ActorProfileID_CloudBlock = 0x29,
  ActorProfileID_QuestionBlock = 0x2A,
  ActorProfileID_Block = 0x2B,
  ActorProfileID_HiddenBlock = 0x2C,
  ActorProfileID_Vine = 0x2D,
  ActorProfileID_Skewer = 0x2E,
  ActorProfileID_Icicle = 0x2F,
  ActorProfileID_Spring = 0x30,
  ActorProfileID_PSwitch = 0x31,
  ActorProfileID_POWBlock = 0x32,
  ActorProfileID_RedPOWBlock = 0x33,
  ActorProfileID_Stone = 0x34,
  ActorProfileID_Crate = 0x35,
  ActorProfileID_HopChop = 0x36,
  ActorProfileID_BigHopChop = 0x37,
  ActorProfileID_BuzzyBeetle = 0x38,
  ActorProfileID_BigBuzzyBeetle = 0x39,
  ActorProfileID_Thwomp = 0x3A,
  ActorProfileID_BigThwomp = 0x3B,
  ActorProfileID_Thwomp3W = 0x3C,
  ActorProfileID_BigThwomp3W = 0x3D,
  ActorProfileID_BillBlaster = 0x3E,
  ActorProfileID_Cannon = 0x3F,
  ActorProfileID_BigCannon = 0x40,
  ActorProfileID_RockyWrench = 0x41,
  ActorProfileID_BigRockyWrench = 0x42,
  ActorProfileID_Muncher = 0x43,
  ActorProfileID_BigMuncher = 0x44,
  ActorProfileID_UnchainedChomp = 0x45,
  ActorProfileID_SidewaysSpring = 0x46,
  ActorProfileID_SpikeTop = 0x47,
  ActorProfileID_BigSpikeTop = 0x48,
  ActorProfileID_FastSpikeTop = 0x49,
  ActorProfileID_BigFastSpikeTop = 0x4A,
  ActorProfileID_CoinWithGravity = 0x4B,
  ActorProfileID_10Coin = 0x4C,
  ActorProfileID_30Coin = 0x4D,
  ActorProfileID_50Coin = 0x4E,
  ActorProfileID_Twister = 0x4F,
  ActorProfileID_KoopaClownCar = 0x50,
  ActorProfileID_KoopaTroopaCar = 0x51,
  ActorProfileID_Toad = 0x54,
  ActorProfileID_GoalToadette = 0x55,
  ActorProfileID_ShoeGoomba = 0x5B,
  ActorProfileID_BigShoeGoomba = 0x5C,
  ActorProfileID_StilletoGoomba = 0x5D,
  ActorProfileID_BigStilletoGoomba = 0x5E,
  ActorProfileID_Goomba2D = 0x5F,
  ActorProfileID_BigGoomba2D = 0x60,
  ActorProfileID_Goomba3W = 0x61,
  ActorProfileID_BigGoomba3W = 0x62,
  ActorProfileID_Galoomba = 0x63,
  ActorProfileID_BigGaloomba = 0x64,
  ActorProfileID_Goombrat = 0x65,
  ActorProfileID_BigGoombrat = 0x66,
  ActorProfileID_Goombud = 0x67,
  ActorProfileID_BigGoombud = 0x68,
  ActorProfileID_GreenKoopa = 0x69,
  ActorProfileID_BigGreenKoopa = 0x6A,
  ActorProfileID_RedKoopa = 0x6D,
  ActorProfileID_BigRedKoopa = 0x6E,
  ActorProfileID_NakedGreenKoopa3W = 0x71,
  ActorProfileID_BigNakedGreenKoopa3W = 0x72,
  ActorProfileID_NakedRedKoopa3W = 0x73,
  ActorProfileID_BigNakedRedKoopa3W = 0x74,
  ActorProfileID_PiranhaPlantM1M3WU = 0x75,
  ActorProfileID_BigPiranhaPlantM1M3WU = 0x76,
  ActorProfileID_PiranhaPlant3W = 0x77,
  ActorProfileID_BigPiranhaPlant3W = 0x78,
  ActorProfileID_PiranhaPlantMW = 0x79,
  ActorProfileID_BigPiranhaPlantMW = 0x7A,
  ActorProfileID_FirePiranhaPlant2D = 0x7B,
  ActorProfileID_BigFirePiranhaPlant2D = 0x7C,
  ActorProfileID_FirePiranhaPlant3W = 0x7D,
  ActorProfileID_BigFirePiranhaPlant3W = 0x7E,
  ActorProfileID_BullsEyeBanzai = 0x80,
  ActorProfileID_HammerBroM1M3MW = 0x81,
  ActorProfileID_HammerBroWU3W = 0x82,
  ActorProfileID_FireBro = 0x83,
  ActorProfileID_SledgeBro = 0x84,
  ActorProfileID_HeavyFireBro = 0x85,
  ActorProfileID_MontyMole = 0x86,
  ActorProfileID_BigMontyMole = 0x87,
  ActorProfileID_Bobomb = 0x88,
  ActorProfileID_BigBobomb = 0x89,
  ActorProfileID_Spiny = 0x8A,
  ActorProfileID_BigSpiny = 0x8B,
  ActorProfileID_Lakitu = 0x8C,
  ActorProfileID_BanzaiBill = 0x8D,
  ActorProfileID_Magikoopa = 0x91,
  ActorProfileID_BigMagikoopa = 0x92,
  ActorProfileID_Boo = 0x93,
  ActorProfileID_BigBoo = 0x94,
  ActorProfileID_BooRing = 0x95,
  ActorProfileID_BigBooRing = 0x96,
  ActorProfileID_Stretch = 0x97,
  ActorProfileID_Peepa = 0x98,
  ActorProfileID_BigPeepa = 0x99,
  ActorProfileID_Stingby = 0x9A,
  ActorProfileID_BigStingby = 0x9B,
  ActorProfileID_SkipSqueek = 0x9C,
  ActorProfileID_BigSkipSqueek = 0x9D,
  ActorProfileID_SpinySkipSqueek = 0x9E,
  ActorProfileID_BigSpinySkipSqueek = 0x9F,
  ActorProfileID_DryBones = 0xA0,
  ActorProfileID_BigDryBones = 0xA1,
  ActorProfileID_DryBonesShell = 0xA2,
  ActorProfileID_SpikeMWWU3W = 0xA3,
  ActorProfileID_BigSpikeMWWU3W = 0xA4,
  ActorProfileID_SpikeM1M3 = 0xA5,
  ActorProfileID_BigSpikeM1M3 = 0xA6,
  ActorProfileID_SpikeBall = 0xA7,
  ActorProfileID_BigSpikeBall = 0xA8,
  ActorProfileID_Snowball = 0xA9,
  ActorProfileID_BigSnowball = 0xAA,
  ActorProfileID_Blooper2D = 0xAB,
  ActorProfileID_BigBlooper2D = 0xAC,
  ActorProfileID_Blooper3W = 0xAD,
  ActorProfileID_BigBlooper3W = 0xAE,
  ActorProfileID_Wiggler = 0xAF,
  ActorProfileID_BigWiggler = 0xB0,
  ActorProfileID_Pokey = 0xB1,
  ActorProfileID_SnowPokey = 0xB2,
  ActorProfileID_Porcupuffer = 0xB3,
  ActorProfileID_BigPorcupuffer = 0xB4,
  ActorProfileID_GreenCheepCheep = 0xB5,
  ActorProfileID_BigGreenCheepCheep = 0xB6,
  ActorProfileID_RedCheepCheep = 0xB7,
  ActorProfileID_BigRedCheepCheep = 0xB8,
  ActorProfileID_LavaBubble = 0xB9,
  ActorProfileID_BigLavaBubble = 0xBA,
  ActorProfileID_ChainChomp = 0xBB,
  ActorProfileID_BigChainChomp = 0xBC,
  ActorProfileID_AntTrooper = 0xBD,
  ActorProfileID_BigAntTrooper = 0xBE,
  ActorProfileID_HornedAntTrooper = 0xBF,
  ActorProfileID_BigHornedAntTrooper = 0xC0,
  ActorProfileID_Bully = 0xC1,
  ActorProfileID_BigBully = 0xC2,
  ActorProfileID_BowserM1 = 0xC3,
  ActorProfileID_BigBowserM1 = 0xC4,
  ActorProfileID_BowserM3 = 0xC5,
  ActorProfileID_BigBowserM3 = 0xC6,
  ActorProfileID_BowserMW = 0xC7,
  ActorProfileID_BigBowserMW = 0xC8,
  ActorProfileID_BowserWU = 0xC9,
  ActorProfileID_BigBowserWU = 0xCA,
  ActorProfileID_Bowser3W = 0xCB,
  ActorProfileID_BigBowser3W = 0xCC,
  ActorProfileID_BowserJr = 0xCD,
  ActorProfileID_BigBowserJr = 0xCE,
  ActorProfileID_BoomBoomM1M3MW = 0xCF,
  ActorProfileID_BigBoomBoomM1M3MW = 0xD0,
  ActorProfileID_BoomBoomWU = 0xD1,
  ActorProfileID_BigBoomBoomWU = 0xD2,
  ActorProfileID_BoomBoom3W = 0xD3,
  ActorProfileID_BigBoomBoom3W = 0xD4,
  ActorProfileID_PomPom = 0xD5,
  ActorProfileID_BigPomPom = 0xD6,
  ActorProfileID_ClonePomPom = 0xD7,
  ActorProfileID_BigClonePomPom = 0xD8,
  ActorProfileID_Larry = 0xD9,
  ActorProfileID_BigLarry = 0xDA,
  ActorProfileID_Iggy = 0xDB,
  ActorProfileID_BigIggy = 0xDC,
  ActorProfileID_Wendy = 0xDD,
  ActorProfileID_BigWendy = 0xDE,
  ActorProfileID_Lemmy = 0xDF,
  ActorProfileID_BigLemmy = 0xE0,
  ActorProfileID_Morton = 0xE1,
  ActorProfileID_BigMorton = 0xE2,
  ActorProfileID_Roy = 0xE3,
  ActorProfileID_BigRoy = 0xE4,
  ActorProfileID_Ludwig = 0xE5,
  ActorProfileID_BigLudwig = 0xE6,
  ActorProfileID_Mechakoopa = 0xE7,
  ActorProfileID_BigMechakoopa = 0xE8,
  ActorProfileID_BlastaMechakoopa = 0xE9,
  ActorProfileID_BigBlastaMechakoopa = 0xEA,
  ActorProfileID_ZappaMechakoopa = 0xEB,
  ActorProfileID_BigZappaMechakoopa = 0xEC,
  ActorProfileID_FishBone = 0xED,
  ActorProfileID_BigFishBone = 0xEE,
  ActorProfileID_Grinder = 0xF0,
  ActorProfileID_Bumper = 0xF1,
  ActorProfileID_SuperMushroom = 0xF2,
  ActorProfileID_FireFlower = 0xF3,
  ActorProfileID_SuperStar = 0xF4,
  ActorProfileID_1UpMushroom = 0xF5,
  ActorProfileID_RottenMushroom = 0xF6,
  ActorProfileID_SpecialItem1M3 = 0xF7,
  ActorProfileID_SpecialItem1MW = 0xF8,
  ActorProfileID_SpecialItem1WU = 0xF9,
  ActorProfileID_SpecialItem13W = 0xFA,
  ActorProfileID_SpecialItemEX = 0xFB,
  ActorProfileID_SpecialItemEX2 = 0xFC,
  ActorProfileID_SpecialItem1M1 = 0xFD,
  ActorProfileID_SuperballFlower = 0xFE,
  ActorProfileID_MasterSword = 0xFF,
  ActorProfileID_SpecialItem2M1 = 0x100,
  ActorProfileID_SpecialItem2M3 = 0x101,
  ActorProfileID_SpecialItem2MW = 0x102,
  ActorProfileID_SpecialItem2WU = 0x103,
  ActorProfileID_SpecialItem23W = 0x104,
  ActorProfileID_PropellerBox = 0x105,
  ActorProfileID_CannonBox = 0x106,
  ActorProfileID_GoombaMask = 0x107,
  ActorProfileID_RedPOWBox = 0x108,
  ActorProfileID_BulletBillMask = 0x109,
  ActorProfileID_WarpDoor = 0x10A,
  ActorProfileID_Yoshi = 0x10B,
  ActorProfileID_RedYoshi = 0x10C,
  ActorProfileID_LakituCloud = 0x123,
  ActorProfileID_StartSignboard = 0x12B,
  ActorProfileID_ArrowSign = 0x12D,
  ActorProfileID_CheckpointFlag = 0x12E,
  ActorProfileID_Invalid = 0xFFFFFFFF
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

#endif	//	CUSTOMENUMS_HPP