#pragma once

#include <sead/seadRuntimeTypeInfo.hpp>

#include <Slope/MapObjBlockBase.hpp>

namespace slope {
	#ifndef		SLOPE_MAPOBJBLOCKJUMP_HPP
	#define		SLOPE_MAPOBJBLOCKJUMP_HPP
	class MapObjBlockJump : public MapObjBlockBase {
		SEAD_RTTI_OVERRIDE(MapObjBlockJump, MapObjBlockBase)
		~MapObjBlockJump() override;

		char _E[0x4C0];
		char _F[0x438];
	};
	//static_assert(sizeof(MapObjBlockJump) == 0xEA8);
	#endif	//	SLOPE_MAPOBJBLOCKJUMP_HPP
}
