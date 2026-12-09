#pragma once

#include <BasicTypes.hpp>

#include <sead/seadDisposer.hpp>

#ifndef		BGMGR_HPP
#define		BGMGR_HPP
struct BgMgr {
    virtual void sub_1();
    sead::IDisposer* singletonDisposer;
    char _0[0x30];
};
#endif	//	BGMGR_HPP
static_assert(sizeof(BgMgr) == 0x40);