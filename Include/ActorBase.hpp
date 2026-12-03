#pragma once

#include <sead/seadRuntimeTypeInfo.hpp>
#include <sead/seadListImpl.hpp>
#include <sead/seadHeap.hpp>

#ifndef		ACTORBASE_HPP
#define		ACTORBASE_HPP
class ActorBase {
	//	00000071028522E0
	SEAD_RTTI_BASE(ActorBase)
	virtual char* getClassName();
	virtual ~ActorBase();
	virtual bool sub_6();					//returns 1
	virtual int create();					//
	virtual void sub_8();					//
	virtual bool sub_9();					//returns 1
	virtual bool sub_10();					//returns 0
	virtual void nullsub_11();				//
	virtual void sub_12();					//
	virtual void nullsub_13();				//
	virtual bool sub_14();					//returns 1
	virtual bool sub_15();					//returns 1
	virtual void nullsub_16();				//
	virtual bool sub_17();					//returns 1
	virtual int sub_18();					//
	virtual void nullsub_19();				//
	virtual int sub_20();					//returns 2
	virtual void sub_21();					//unknown return type
	virtual void sub_22();					//
	virtual bool sub_23();					//returns 0
	virtual sead::Heap sub_24();			//
	virtual void sub_25();					//returns UnknownClass
	virtual void nullsub_26();
	virtual void nullsub_27();
	virtual void nullsub_28();
	virtual void nullsub_29();
	virtual void nullsub_30();
	virtual void nullsub_31();
	virtual void nullsub_32();
	virtual void nullsub_33();
	virtual void nullsub_34();
	virtual void nullsub_35();
	virtual bool sub_36();					//returns 0

	void* currentHeap;
	int64 qword_10;
	int32 dword_18;
	int32 dword_1C;
	int32 dword_20;
	int64 qword_28;
	void* qword_30;
	void* qword_38;
	int32 dword_40;
	void* qword_48;
	int8 byte_50;
	int8 byte_51;
	int8 byte_52;
	int8 byte_53;
	int32 dword_54;
	int32 dword_58;
	sead::OffsetList temp;
	int64 qword_78;
	int64 qword_80;
	sead::OffsetList temp2;
	int32 dword_88;
	int32 dword_8C;
	char _0[0x80];
	int64 qword_128;
	int64 qword_130;
	int64 qword_138;
	int64 qword_140;
	int64 qword_148;
	int64 qword_150;
	int32 dword_158;
	int32 dword_15C;
	char IDisposer_160[0x60];
	char IDisposer_1C0[0x60];
	int8 byte_220;
	int64 qword_228;
};
static_assert(sizeof(ActorBase) == 0x230);
#endif	//	ACTORBASE_HPP