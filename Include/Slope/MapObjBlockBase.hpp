#pragma once

#include <BasicTypes.hpp>
#include <Slope/CustomEnums.hpp>

#include <Lp/Utl/StateMachine.hpp>

#include <Actor.hpp>

namespace slope {
	#ifndef		SLOPE_MAPOBJBLOCKBASE_HPP
	#define		SLOPE_MAPOBJBLOCKBASE_HPP
	class MapObjBlockBase : public Actor {
		//	0000007102936E10
		SEAD_RTTI_OVERRIDE(MapObjBlockBase, Actor)
		~MapObjBlockBase() override;

		virtual void nullsub_82();
		virtual void nullsub_83();	//	Does not exist on the actual MapObjBlockBase object, only its children.

		enum cBlockState : uint32 {
			cBlockState_Wait,
			cBlockState_BoundUp,
			cBlockState_BoundDown,
			cBlockState_Break,
			cBlockState_Rolling,
			cBlockState_OnpuBoundDelay,
			cBlockState_ChikuwaRestore,
			cBlockState_CloudRidden,
		};
		enum cMoveState : uint32 {
			cMoveState_Wait,
			cMoveState_Wing,
			cMoveState_SideBound,
			cMoveState_Rail,
			cMoveState_ChikuwaFall,
		};

		TilemapIndex tileIndexMaybe_3F0;
		TilemapIndex tileIndexMaybe_3F4;
		char _B[0x78];
		Lp::Utl::StateMachine stateMachine_470;
		char _C[0x28];
		Lp::Utl::StateMachine stateMachine_4E8;
		char _D[0x70];
		cBlockState plzImport_1;
		cMoveState plzImport_2;

	};
	static_assert(sizeof(MapObjBlockBase) == 0x5B0);
	#endif	//	SLOPE_MAPOBJBLOCKBASE_HPP
}