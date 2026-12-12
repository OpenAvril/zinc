#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Algorithm_praise0.h"

#include <float.h>

#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise0.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise0.h"
#include <iostream>
// public.
    void zinc::CLIB_LeftHemisphore_STRUCT_Algorithm_praise0::app_Do_Praise(std::byte* sysThreadId, CLIB_LeftHemisphore_STRUCT_Input_praise0* ptr_In_SubSet, CLIB_LeftHemisphore_STRUCT_Output_praise0* ptr_Out_SubSet) {
        std::cout << "d a " << std::endl;
        auto In_SubSet = ptr_In_SubSet;
        std::cout << "d b " << std::endl;
        auto Out_SubSet = ptr_Out_SubSet;
        std::cout << "d c " << std::endl;
        Out_SubSet->dyn_REG_set_CLIB_LeftHemisphore_STRUCT_Output_praise0_Value(sysThreadId, new double(*In_SubSet->dyn_REG_get_Item_Input_praise0_valueA(sysThreadId) + *In_SubSet->dyn_REG_get_Item_Input_praise0_valueB(sysThreadId)));
        std::cout << "d d " << std::endl;
    }
// private.
