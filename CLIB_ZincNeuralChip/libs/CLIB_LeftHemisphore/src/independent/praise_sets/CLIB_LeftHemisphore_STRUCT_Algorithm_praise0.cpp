#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Algorithm_praise0.h"

#include <float.h>

#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise0.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise0.h"
#include <iostream>
// public.
    void zinc::CLIB_LeftHemisphore_STRUCT_Algorithm_praise0::app_Do_Praise(std::byte* sysThreadId, CLIB_LeftHemisphore_STRUCT_Input_praise0* ptr_In_SubSet, CLIB_LeftHemisphore_STRUCT_Output_praise0* ptr_Out_SubSet) {
        auto In_SubSet = ptr_In_SubSet;
        auto inValue_A = new double(DBL_MAX);
        auto inValue_B = new double(DBL_MAX);
        auto Out_SubSet = ptr_Out_SubSet;
        auto outValue_A = new double(DBL_MAX);
        std::cout << "d c " << std::endl;
        *inValue_A = *In_SubSet->dyn_REG_get_Item_Input_praise0_valueA(sysThreadId);
        *inValue_B = *In_SubSet->dyn_REG_get_Item_Input_praise0_valueB(sysThreadId);
        *outValue_A = *inValue_A + *inValue_B;
        Out_SubSet->dyn_REG_set_CLIB_LeftHemisphore_STRUCT_Output_praise0_Value(sysThreadId, outValue_A);
        std::cout << "d d " << std::endl;
    }
// private.

