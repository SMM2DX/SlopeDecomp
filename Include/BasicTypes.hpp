#pragma once

#include "../Exlaunch/source/types.h"

#ifndef		BASIC_TYPES_HPP
#define		BASIC_TYPES_HPP

//using int128	= looong;	//	Apparently nn uses 128-bit numbers sometimes- idk how to define them though.
using int64		= long;
using int32		= int;
using int16		= short;
using int8		= char;

//using uint128	= unsigned looong;	//	Apparently nn uses 128-bit numbers sometimes- idk how to define them though.
using uint64	= unsigned long;
using uint32	= unsigned int;
using uint16	= unsigned short;
using uint8		= unsigned char;

using char32	= char32_t;
using char16	= char16_t;
using char8		= char;

// Also known as STRINGIFY
#define MAKESTRING(A) #A

#define ARRAY_LENGTH(ARRAY)																		\
	sizeof(ARRAY) / sizeof(ARRAY[0])

#define DEFINE_TARGET_FUNCTION(NAME, OFFSET, RETURN, ...)										\
	using NAME##_t = RETURN (__VA_ARGS__);														\
	NAME##_t *NAME = reinterpret_cast<NAME##_t*>(exl::util::modules::GetTargetOffset(OFFSET));

#define DEFINE_TARGET_VARIABLE(NAME, OFFSET, TYPE)												\
	using NAME##_t = TYPE;																		\
	NAME##_t *NAME = reinterpret_cast<NAME##_t*>(exl::util::modules::GetTargetOffset(OFFSET));

#define SIZE_ASSERT(OBJECT, SIZE)																\
	static_assert(sizeof(OBJECT) == SIZE, MAKESTRING(OBJECT size mismatch))

//static_assert(sizeof(int128)  == 8, "int128 is not 128-bit");
static_assert(sizeof(int64)   == 8, "int64 is not 64-bit");
static_assert(sizeof(int32)   == 4, "int32 is not 32-bit");
static_assert(sizeof(int16)   == 2, "int16 is not 16-bit");
static_assert(sizeof(int8)    == 1, "int8 is not 8-bit");

//static_assert(sizeof(uint128) == 8, "uint128 is not 128-bit");
static_assert(sizeof(uint64)  == 8, "uint64 is not 64-bit");
static_assert(sizeof(uint32)  == 4, "uint32 is not 32-bit");
static_assert(sizeof(uint16)  == 2, "uint16 is not 16-bit");
static_assert(sizeof(uint8)   == 1, "uint8 is not 8-bit");

static_assert(sizeof(char32)  == 4, "char32 is not 32-bit");
static_assert(sizeof(char16)  == 2, "char16 is not 16-bit");
static_assert(sizeof(char8)   == 1, "char8 is not 8-bit");

#endif	//	BASIC_TYPES_HPP
