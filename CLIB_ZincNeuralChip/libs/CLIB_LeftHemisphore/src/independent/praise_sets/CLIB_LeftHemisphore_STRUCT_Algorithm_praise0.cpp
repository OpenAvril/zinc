#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Algorithm_praise0.h"

#include <iostream>
#include <ostream>

#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise0.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise0.h"
// public.
    void zinc::CLIB_LeftHemisphore_STRUCT_Algorithm_praise0::app_Do_Praise(std::byte* sysThreadId, CLIB_LeftHemisphore_STRUCT_Input_praise0* ptr_In_SubSet, CLIB_LeftHemisphore_STRUCT_Output_praise0* ptr_Out_SubSet)
    {
        std::cout << "praise0_valueA " << *ptr_In_SubSet->dyn_REG_get_Item_Input_praise0_valueA(sysThreadId) << std::endl;
        std::cout << "praise0_valueB " << *ptr_In_SubSet->dyn_REG_get_Item_Input_praise0_valueB(sysThreadId) << std::endl;
        ptr_Out_SubSet->dyn_REG_set_CLIB_LeftHemisphore_STRUCT_Output_praise0_Value(sysThreadId, new double(*ptr_In_SubSet->dyn_REG_get_Item_Input_praise0_valueA(sysThreadId) + *ptr_In_SubSet->dyn_REG_get_Item_Input_praise0_valueB(sysThreadId)));
    }
// private.
