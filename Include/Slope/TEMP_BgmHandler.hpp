#pragma once

#include <BasicTypes.hpp>

#include <Slope/CustomEnums.hpp>

namespace Slope {
	#ifndef		SLOPE_BGMHANDLER_HPP
	#define		SLOPE_BGMHANDLER_HPP
	struct BgmInstance {
		virtual void sub_01();
		virtual void sub_02();
		virtual void sub_03();

		void* pFileHeader;
		int64 busFadeFrames;
		int64 soundEventFlags;
		int32 audioAssetID;
		char _Z[0x50];
	};

	enum BgmState {
		BgmState_Stopped,
		BgmState_Normal,
		BgmState_Initialize,
		BgmState_FadeIn,
		BgmState_Idle,
		BgmState_Pause,
		BgmState_Fade,
		BgmState_CountDown,
		BgmState_FadeOut,
	};
	
	class BgmHandler {
		virtual void sub_01();	//	nullsub
		virtual void sub_02();	//	deletor thunk
		virtual void sub_03();
		virtual void sub_04();
		virtual void sub_05();
		virtual void sub_06();
		virtual void sub_07();	//	nullsub
		virtual void sub_08();
		virtual void sub_09();	//	theme_music_player_sub
		virtual void sub_10();
		virtual void sub_11();	//	nullsub
		virtual void sub_12();
		virtual void sub_13();
		virtual void sub_14();
		virtual void sub_15();
		virtual void sub_16();

		BgmInstance* pBgmInstance;		//	0x08
		int32 targetAudioAssetID;		//	0x10
		int32 dword_14;					//	0x14
		char audioEngineStream[0x20];	//	0x18
		bool isSyncRequested;			//	0x38
		bool doesMultiTrackNeedEnable;	//	0x39
		int32 dword_3C;					//	0x40
		BgmState bgmState;				//	0x40
		bool isBgmStopRequested;		//	0x44
		bool isFadeInPending;			//	0x45
		bool isFadeOutPending;			//	0x46
		bool isLongFade;				//	0x47
		bool isFading;					//	0x48
		GameSkin targetSkin;			//	0x4C
		public : SceneSet curSceneSet;	//	0x50
		SceneHour curSceneHour;			//	0x54
		char* targetTrackPath;			//	0x58
		bool targetBgmIsHurry;			//	0x60
		BgmState curBgmState;			//	0x64
		GameSkin prevSkin;					//	0x68
		SceneSet targetSceneSet;		//	0x6C
		char* curTrackPath;				//	0x70
		GameSkin curSkin;					//	0x78
		SceneSet prevSceneSet;			//	0x7C
		bool prevBgmIsHurry;			//	0x80
		bool isEdit;					//	0x81
		bool wasLogFade;				//	0x82
		bool bool_83;					//	0x83
		bool isCleanupRequested;		//	0x84
		int32 bgmFadeFrames;			//	0x88
		int32 dword_8C;					//	0x88
		BgmInstance* bgmInstance_90;	//	0x90
		BgmInstance* bgmInstance_98;	//	0x98
		int32 dword_A0;					//	0xA0
		int32 dword_A4;					//	0xA4
		int32 dword_A8;					//	0xA8
		int32 dword_AC;					//	0xAC

	};
	#endif	//	SLOPE_BGMHANDLER_HPP
	static_assert(sizeof(BgmHandler) == 0xB0);
}
