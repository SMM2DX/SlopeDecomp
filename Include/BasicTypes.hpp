#pragma once

#include <cstdint>

#ifndef		BASIC_TYPES_HPP
#define		BASIC_TYPES_HPP

using int64		= int64_t;
using int32		= int32_t;
using int16		= int16_t;
using int8		= int8_t;

using uint64	= uint64_t;
using uint32	= uint32_t;
using uint16	= uint16_t;
using uint8		= uint8_t;

using char8		= char;
using char16	= char16_t;

#define ARRAY_LENGTH(ARRAY)																		\
	sizeof(ARRAY) / sizeof(ARRAY[0])

#define DEFINE_TARGET_FUNCTION(NAME, OFFSET, RETURN, ...)										\
	using NAME##_t = RETURN (__VA_ARGS__);														\
	NAME##_t *NAME = reinterpret_cast<NAME##_t*>(exl::util::modules::GetTargetOffset(OFFSET));

static_assert(sizeof(int64)  == 8,  "int64 is not 64-bit.");
static_assert(sizeof(int32)  == 4,  "int32 is not 32-bit.");
static_assert(sizeof(int16)  == 2,  "int16 is not 16-bit.");
static_assert(sizeof(int8)   == 1,  "int8  is not 8-bit.");

static_assert(sizeof(uint64) == 8, "uint64 is not 64-bit.");
static_assert(sizeof(uint32) == 4, "uint32 is not 32-bit.");
static_assert(sizeof(uint16) == 2, "uint16 is not 16-bit.");
static_assert(sizeof(uint8)  == 1, "uint8  is not 8-bit.");

static_assert(sizeof(char8)  == 1, "char8  is not 8-bit.");
static_assert(sizeof(char16) == 2, "char16 is not 16-bit.");

#endif	//	BASIC_TYPES_HPP
