#include "../../../include/independent/threads/CLIB_LeftHemisphore_STRUCT_Concurrent.h"
#include "../../../../CLIB_LaunchQue/io/include/CLIB_LaunchQue.h"
#include "../../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../../../include/engine/CLIB_LeftHemisphore_Framework_App.h"
#include "../../../include/engine/CLIB_LeftHemisphore_Framework_App_Data.h"
#include "../../../include/engine/CLIB_LeftHemisphore_Framework_App_Data_Control.h"
#include "../../../include/engine/CLIB_LeftHemisphore_Framework_App_Execute.h"
#include "../../../include/engine/CLIB_LeftHemisphore_Framework_App_Execute_Control.h"
#include "../../../include/independent/CLIB_LeftHemisphore_STRUCT_User_Algorithm.h"
#include "../../../include/independent/CLIB_LeftHemisphore_STRUCT_User_Input.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise0.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise1.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise2.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise3.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise0.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise1.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise2.h"
#include "../../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise3.h"
#include <iostream>
#include <cstdint>

#include "../../../io/include/CLIB_LeftHemisphore.h"
    uint8_t* zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId;
// public.
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::app_do_Concurrent_Algorithm_For_PraiseEventId(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, uint8_t* playerId, uint64_t* praiseEventId, Object* ptr_Input_Subset, Object* ptr_Output_Subset) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : app_do_Concurrent_Algorithm_For_PraiseEventId(sysThreadId)." << std::endl;
        switch (*praiseEventId) {
            case 0: {
                auto temp = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Algorithm_praise0*>(*obj->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId)->dyn_STRUCT_get_CLIB_LeftHemisphore_STRUCT_UserAlgorithm_Item_On_List_Of_ptr_PraiseAlgorithmSubsets(sysThreadId, praiseEventId)->begin());
                temp->app_Do_Praise(sysThreadId, reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Input_praise0*>(ptr_Input_Subset), reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Output_praise0*>(ptr_Output_Subset));
                break;
            }
            case 1: {
                auto temp = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Algorithm_praise1*>(*obj->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId)->dyn_STRUCT_get_CLIB_LeftHemisphore_STRUCT_UserInput_Item_On_List_Of_ptr_PraiseInputSubsets(sysThreadId, praiseEventId)->begin());
                temp->app_Do_Praise(sysThreadId, reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Input_praise1*>(ptr_Input_Subset), reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Output_praise1*>(ptr_Output_Subset));
                break;
            }
            case 2: {
                auto temp = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Algorithm_praise2*>(*obj->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId)->dyn_STRUCT_get_CLIB_LeftHemisphore_STRUCT_UserInput_Item_On_List_Of_ptr_PraiseInputSubsets(sysThreadId, praiseEventId)->begin());
                temp->app_Do_Praise(sysThreadId, reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Input_praise2*>(ptr_Input_Subset), reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Output_praise2*>(ptr_Output_Subset));
                break;
            }
            case 3: {
                auto temp = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Algorithm_praise3*>(*obj->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId)->dyn_STRUCT_get_CLIB_LeftHemisphore_STRUCT_UserInput_Item_On_List_Of_ptr_PraiseInputSubsets(sysThreadId, praiseEventId)->begin());
                temp->app_Do_Praise(sysThreadId, reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Input_praise3*>(ptr_Input_Subset), reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Output_praise3*>(ptr_Output_Subset));
                break;
            }
            default: {
                break;
            }
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : app_do_Concurrent_Algorithm_For_PraiseEventId(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_boot1_DEFINE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot1_DEFINE_Concurrent(sysThreadId)." << std::endl;
        stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot1_DEFINE_Concurrent(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_boot2_SUBSTANTIATE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot2_SUBSTANTIATE_Concurrent(sysThreadId)." << std::endl;
        stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId = new uint8_t();
        *stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId = UINT8_MAX;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot2_SUBSTANTIATE_Concurrent(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_boot3_INITIALISE_Concurrent(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot3_INITIALISE_Concurrent(sysThreadId)." << std::endl;
        *stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId = UINT8_MAX;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot3_INITIALISE_Concurrent(sysThreadId)." << std::endl;
    }
    uint8_t* zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_get_CLIB_LeftHemisphore_Concurrent_ThreadId(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::byte* : dyn_REG_get_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId)." << std::endl;
        return stat_REG_get_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId);
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(std::byte* sysThreadId, uint8_t* concurrentThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => uint8_t* : dyn_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId)." << std::endl;
        stat_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId, *concurrentThreadId);
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_app_thread_Concurrency(std::byte* sysThreadId, std::byte* handleId, CLIB_LeftHemisphore_Framework* obj, uint8_t* concurrentThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId)<< " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_app_thread_Concurrency(sysThreadId)." << std::endl;
        *stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId = *concurrentThreadId;
        std::cout << "A" << std::endl;
        bool* checkPass = new bool();
        *checkPass = false;
        while (!*checkPass) {
            if (obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(sysThreadId)) {
                *checkPass = !*checkPass;
            }
        }
        *checkPass = !*checkPass;
        while (!*checkPass) {
            zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
            std::cout << "B" << std::endl;
            obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_set_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId, !*checkPass);
            *checkPass = !*checkPass;
            zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
        }
        std::cout << "C" << std::endl;
        *checkPass = !*checkPass;
        zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
        while (!*checkPass) {
            while (obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)) {
            }
            *checkPass = !obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId);
        }
        zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
        std::cout << "D" << std::endl;
        *checkPass = !*checkPass;
        while (!*checkPass) {
            zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
            while (!obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)) {
                std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : isSystemInitialised = " << true << std::endl;
                switch (zinc::LaunchQue::get_FlagSTATEofConcurrentCore(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId))) {
                    case false: {
                        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : isLoaded_Stack_InputAction = " << false << std::endl;
                        zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));

                        break;
                    }
                    case true: {
                        if (obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_get_Item_FLAG_isLoaded_Stack_InputAction(sysThreadId)) {
                            std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : isLoaded_Stack_InputAction = " << true << std::endl;
                            zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
                            zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
                            obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_pop_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(sysThreadId, obj, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId);
                            obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Output_ReferenceForThread(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Output_Subset(sysThreadId, obj, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Input_praiseEventId(sysThreadId));
                            zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));

                            obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Algorithms(sysThreadId)->dyn_STRUCT_get_Item_On_list_Of_ptr_Concurrent(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->app_do_Concurrent_Algorithm_For_PraiseEventId(
                                sysThreadId,
                                obj,
                                obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Input_playerId(sysThreadId),
                                obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Input_praiseEventId(sysThreadId),
                                *obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Input_Subset(sysThreadId)->begin(),
                                *obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Output_ReferenceForThread(sysThreadId, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Output_Subset(sysThreadId)->begin()
                            );

                            zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
                            obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Output(sysThreadId, obj, stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId);
                            zinc::LaunchQue::threadEnd(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId));
                            if (obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_get_Item_FLAG_isLoaded_Stack_OutputSend(sysThreadId)) {
                                if (zinc::LaunchQue::get_FlagSTATEofConcurrentCore(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), zinc::LaunchQue::get_coreIdTolaunch(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)))) == zinc::LaunchQue::get_FlagisIdle(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId))) {
                                    zinc::LaunchQue::threadRequestlaunch(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), LaunchQue::get_coreIdTolaunch(sysThreadId, reinterpret_cast<std::byte*>(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId))));
                                }
                            }
                            zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
                        }
                        break;
                    }
                }
                zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
                *checkPass = obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId);
                zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId)));
            }
            std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_app_thread_Concurrency(sysThreadId)." << std::endl;
        }
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_STRUCT_boot0_DECLARE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot0_DECLARE_Concurrent(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot0_DECLARE_Concurrent(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_STRUCT_boot1_DEFINE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot1_DEFINE_Concurrent(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot1_DEFINE_Concurrent(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_STRUCT_boot3_INITIALISE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot3_INITIALISE_Concurrent(sysThreadId). " << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot3_INITIALISE_Concurrent(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_STRUCT_boot4_INSTANTIATE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot4_INSTANTIATE_Concurrent(sysThreadId). " << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_STRUCT_boot4_INSTANTIATE_Concurrent(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_REG_boot0_DECLARE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_REG_boot0_DECLARE_Concurrent(sysThreadId). " << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_REG_boot0_DECLARE_Concurrent(sysThreadId). " << std::endl;
    }
// private.
    uint8_t* zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_REG_get_CLIB_LeftHemisphore_Concurrent_ThreadId(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= uint8_t* : stat_REG_get_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId). " << std::endl;
        return stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(std::byte* sysThreadId, uint8_t concurrentThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => uint8_t : stat_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId). " << std::endl;
        *stat_REG_CLIB_LeftHemisphore_Concurrent_ThreadId = concurrentThreadId;
    }