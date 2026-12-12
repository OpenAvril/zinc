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
    std::byte* _sysThreadId;
    uint8_t* _handleId;
    zinc::CLIB_LeftHemisphore_Framework* _obj;
    uint8_t* _cThreadId;
// public.
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::app_do_Concurrent_Algorithm_For_PraiseEventId(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, uint8_t* playerId, uint64_t* praiseEventId, Object* ptr_Input_Subset, Object* ptr_Output_Subset) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : app_do_Concurrent_Algorithm_For_PraiseEventId(sysThreadId)." << std::endl;
        switch (*praiseEventId) {
            case 0: {
                std::cout << "a " << std::endl;
                auto temp = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Algorithm_praise0*>(*obj->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId)->dyn_STRUCT_get_CLIB_LeftHemisphore_STRUCT_UserAlgorithm_Item_On_List_Of_ptr_PraiseAlgorithmSubsets(sysThreadId, praiseEventId)->begin());
                std::cout << "b " << std::endl;
                auto* Input_Subset = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Input_praise0*>(ptr_Input_Subset);
                std::cout << "c " << std::endl;
                auto* Output_Subset = reinterpret_cast<CLIB_LeftHemisphore_STRUCT_Output_praise0*>(ptr_Output_Subset);
                std::cout << "d " << std::endl;
                temp->app_Do_Praise(sysThreadId, Input_Subset, Output_Subset);
                std::cout << "e " << std::endl;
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
        _cThreadId = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot1_DEFINE_Concurrent(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_boot2_SUBSTANTIATE_Concurrent(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot2_SUBSTANTIATE_Concurrent(sysThreadId)." << std::endl;
        _cThreadId = new uint8_t();
        *_cThreadId = UINT8_MAX;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot2_SUBSTANTIATE_Concurrent(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::dyn_REG_boot3_INITIALISE_Concurrent(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : dyn_REG_boot3_INITIALISE_Concurrent(sysThreadId)." << std::endl;
        *_cThreadId = UINT8_MAX;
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
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_app_thread_Concurrency(const std::byte* sysThreadId, std::byte* handleId, const CLIB_LeftHemisphore_Framework* obj, const uint8_t* concurrentThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId)<< " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_app_thread_Concurrency(sysThreadId)." << std::endl;
        _cThreadId = nullptr;
        _sysThreadId = nullptr;
        _handleId = nullptr;
        _obj = nullptr;

        _cThreadId = new uint8_t();
        _sysThreadId = new std::byte();
        _handleId = new uint8_t();
        
        *_cThreadId = *concurrentThreadId;
        *_sysThreadId = *sysThreadId;
        *_handleId = *reinterpret_cast<uint8_t*>(handleId);
        *_obj = *obj;
                
        bool* checkPass = new bool();
        *checkPass = false;
        while (!*checkPass) {
            zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
            _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(_sysThreadId)->dyn_REG_set_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(_sysThreadId, _cThreadId, *checkPass);
            *checkPass = !*checkPass;
            zinc::MutexQue::endByUnlock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
        }
        *checkPass = !*checkPass;
        while (!*checkPass) {
            zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
            _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(_sysThreadId)->dyn_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(_sysThreadId);
            if (!_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(_sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(_sysThreadId)) {
                *checkPass = !_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(_sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(_sysThreadId);
            }
            zinc::MutexQue::endByUnlock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
        }
        *checkPass = !*checkPass;
        while (!*checkPass) {
            zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
            while (!_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(_sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(_sysThreadId)) {
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "thread " << std::to_integer<int>(*_sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : isSystemInitialised = " << false << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                std::cout << "#####" << std::endl;
                switch (zinc::LaunchQue::get_FlagSTATEofConcurrentCore(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId)), reinterpret_cast<std::byte*>(_cThreadId))) {
                    case false: {
                        std::cout << "thread " << std::to_integer<int>(*_sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : get_FlagSTATEofConcurrentCore = " << false << std::endl;
                        zinc::MutexQue::endByUnlock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));

                        break;
                    }
                    case true: {
                        std::cout << "thread " << std::to_integer<int>(*_sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : get_FlagSTATEofConcurrentCore = " << true << std::endl;
                        if (_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(_sysThreadId)->dyn_REG_get_Item_FLAG_isLoaded_Stack_InputAction(_sysThreadId)) {
                            std::cout << "thread " << std::to_integer<int>(*_sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : isLoaded_Stack_InputAction = " << true << std::endl;
                            zinc::MutexQue::endByUnlock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
                            zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
                            _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(_sysThreadId)->app_FUNCT_pop_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(_sysThreadId, _obj, _cThreadId);
                            _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Output_ReferenceForThread(_sysThreadId, _cThreadId)->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Output_Subset(_sysThreadId, _obj, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(_sysThreadId, _cThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Input_praiseEventId(_sysThreadId));
                            zinc::MutexQue::endByUnlock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));

                            _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Algorithms(_sysThreadId)->dyn_STRUCT_get_Item_On_list_Of_ptr_Concurrent(_sysThreadId, _cThreadId)->app_do_Concurrent_Algorithm_For_PraiseEventId(
                                _sysThreadId,
                                _obj,
                                _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(_sysThreadId, _cThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Input_playerId(_sysThreadId),
                                _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(_sysThreadId, _cThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Input_praiseEventId(_sysThreadId),
                                *_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Input_ReferenceForThread(_sysThreadId, _cThreadId)->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Input_Subset(_sysThreadId)->begin(),
                                *_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Item_Of_list_Of_ptr_array_Of_buffer_Output_ReferenceForThread(_sysThreadId, _cThreadId)->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Output_Subset(_sysThreadId)->begin()
                            );

                            zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
                            _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(_sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Output(_sysThreadId, _obj, _cThreadId);
                            zinc::LaunchQue::threadEnd(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId)), reinterpret_cast<std::byte*>(_cThreadId));
                            if (_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Data(_sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(_sysThreadId)->dyn_REG_get_Item_FLAG_isLoaded_Stack_OutputSend(_sysThreadId)) {
                                if (zinc::LaunchQue::get_FlagSTATEofConcurrentCore(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId)), zinc::LaunchQue::get_coreIdTolaunch(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId)))) == zinc::LaunchQue::get_FlagisIdle(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId)), reinterpret_cast<std::byte*>(_cThreadId))) {
                                    zinc::LaunchQue::threadRequestlaunch(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId)), LaunchQue::get_coreIdTolaunch(_sysThreadId, reinterpret_cast<std::byte*>(_obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(_sysThreadId))));
                                }
                            }
                            zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
                        }
                        break;
                    }
                }
                zinc::MutexQue::startByLock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
                *checkPass = _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(_sysThreadId)->dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(_sysThreadId);
                zinc::MutexQue::endByUnlock(_sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, _obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(_sysThreadId)->dyn_CLASS_get_ptr_Execute(_sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(_sysThreadId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(_sysThreadId, reinterpret_cast<uint64_t*>(_cThreadId)));
            }
        }
        std::cout << "thread " << std::to_integer<int>(*_sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_STRUCT_Concurrent : stat_app_thread_Concurrency(_sysThreadId)." << std::endl;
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
        return _cThreadId;
    }
    void zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(std::byte* sysThreadId, uint8_t concurrentThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => uint8_t : stat_REG_set_CLIB_LeftHemisphore_Concurrent_ThreadId(sysThreadId). " << std::endl;
        *_cThreadId = concurrentThreadId;
    }