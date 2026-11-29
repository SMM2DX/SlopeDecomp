#pragma once

#ifndef		BASIC_TYPES_HPP
#define		BASIC_TYPES_HPP

using int64		= long int;
using int32		= int;
using int16		= short int;
using int8		= char;

using uint64	= unsigned long int;
using uint32	= unsigned int;
using uint16	= unsigned short int;
using uint8		= unsigned char;

using char8		= char;
using char16	= char16_t;

#define ARRAY_LENGTH(ARRAY)																		\
	sizeof(ARRAY) / sizeof(ARRAY[0])

#define DEFINE_TARGET_FUNCTION(NAME, OFFSET, RETURN, ...)										\
	using NAME##_t = RETURN (__VA_ARGS__);														\
	NAME##_t *NAME = reinterpret_cast<NAME##_t*>(exl::util::modules::GetTargetOffset(OFFSET));

#endif	//	BASIC_TYPES_HPP
