#pragma once

#include <BasicTypes.hpp>

#include <Slope/TEMP_LevelArea.hpp>

#include <Slope/CustomEnums.hpp>

namespace slope {
	struct CourseDataMgr {
		char _0[0x28];
		CourseData* courseData;
	};
}