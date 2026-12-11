#include "../../include/engine/CLIB_LeftHemisphore_Framework_App_Execute.h"
#include "../../io/include/CLIB_LeftHemisphore.h"
#include "../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../../../CLIB_LaunchQue/io/include/CLIB_LaunchQue.h"
#include "../../io/include/CLIB_LeftHemisphore_Framework_Global.h"
#include <filesystem>
#include <iostream>
    zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_CLIB_LeftHemisphore_Framework_App_Execute_Control;
    std::list<std::thread>* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads;
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_HandleId_For_CLIB_LaunchQue_Server;
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData;
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_HandleId_For_CLIB_MutexQue_ServerInputReceive;
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_HandleId_For_CLIB_MutexQue_ServerOutputSend;
// public.
    zinc::CLIB_LeftHemisphore_Framework_App_Execute::CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId, class CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId);
        stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
    }
    zinc::CLIB_LeftHemisphore_Framework_App_Execute::~CLIB_LeftHemisphore_Framework_App_Execute() {
        std::cout << "thread " << std::to_string(0) << ":: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        delete stat_CLASS_CLIB_LeftHemisphore_Framework_App_Execute_Control;
        delete stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads;
        delete stat_REG_HandleId_For_CLIB_LaunchQue_Server;
        delete stat_REG_HandleId_For_CLIB_MutexQue_ServerInputReceive;
        delete stat_REG_HandleId_For_CLIB_MutexQue_ServerOutputSend;
        std::cout << "thread " << std::to_string(0) << ":: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
    }
    zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control* zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class* : dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        return stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId);
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
        stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId);
        stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId);
        stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId);
        stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
    }

    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId, std::byte* handleId, class CLIB_LeftHemisphore_Framework* obj) {
        stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId, handleId, obj);
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId, std::byte* handleId,class CLIB_LeftHemisphore_Framework* obj) {
        stat_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId, handleId, obj);
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : dyn_REG_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
    }
    std::list<std::thread>* zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId) {
        return stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId);
    }
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : dyn_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)." << std::endl;
        return stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId);
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)." << std::endl;
        return stat_PGM_get_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId);
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)." << std::endl;
        return stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId);
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)." << std::endl;
        return stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId);
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
        stat_CLASS_boot1_DEFINE_Execute_Control(sysThreadId);
        stat_PGM_boot1_DEFINE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId);
        stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId);
        stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId);
        stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
        stat_CLASS_boot3_INITIALISE_Execute_Control(sysThreadId);
        stat_boot3_INITIALISE_PGMs(sysThreadId);
        stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId);
        stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId);
        stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId);
        stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
    }
// private.
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_boot3_INITIALISE_PGMs(std::byte* sysThreadId) {
        zinc::MutexQue::generateProgram(sysThreadId);
        zinc::LaunchQue::generateProgram(sysThreadId);
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_boot1_DEFINE_Execute_Control(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot1_DEFINE_Execute_Control(sysThreadId). " << std::endl;
        stat_CLASS_CLIB_LeftHemisphore_Framework_App_Execute_Control = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot1_DEFINE_Execute_Control(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_boot3_INITIALISE_Execute_Control(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_Execute_Control(sysThreadId). " << std::endl;
        stat_CLASS_CLIB_LeftHemisphore_Framework_App_Execute_Control = new CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId);
        while (stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId) == nullptr) {}
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_Execute_Control(sysThreadId). " << std::endl;
    }
    zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class* : stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId). " << std::endl;
        return stat_CLASS_CLIB_LeftHemisphore_Framework_App_Execute_Control;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot1_DEFINE_HandleId_For_CLIB_LaunchQue_Server(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_LaunchQue_Server = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerInputReceive(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_MutexQue_ServerInputReceive = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerOutputSend(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_MutexQue_ServerOutputSend = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot1_DEFINE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_LaunchQue_Server(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_LaunchQue_Server = reinterpret_cast<uint8_t*>(zinc::LaunchQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId) - 2));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_Input_LaunchQue_Server(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData = zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId,zinc::MutexQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId)),  reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId)));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_Input_LaunchQue_Server(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_MutexQue_ServerInputReceive = zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId,zinc::MutexQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId) - 1));
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_string(0) << ":: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId). " << std::endl;
        stat_REG_HandleId_For_CLIB_MutexQue_ServerOutputSend = zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId,zinc::MutexQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId) - 1));
        std::cout << "thread " << std::to_string(0) << ":: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_INITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_LaunchQue_Server(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId) - 2));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId). " << std::endl;
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId)));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId). " << std::endl;
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId) - 1));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_string(0) << ":: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId). " << std::endl;
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(sysThreadId, stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId)), reinterpret_cast<std::byte*>(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId) - 2));
    }
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : stat_PGM_get_HandleId_For_CLIB_LaunchQue_Server(sysThreadId). " << std::endl;
        return stat_REG_HandleId_For_CLIB_LaunchQue_Server;
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_get_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData(std::byte* sysThreadId) {
        return stat_REG_HandleId_For_CLIB_MutexQue_LaunchQue_MetaData;
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId). " << std::endl;
        return stat_REG_HandleId_For_CLIB_MutexQue_ServerInputReceive;
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= int* HandleId : stat_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId). " << std::endl;
        return stat_REG_HandleId_For_CLIB_MutexQue_ServerOutputSend;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads = new std::list<std::thread>();
        stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId)->resize(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId));
        for (auto concurrentThreadId = new uint8_t(0); *concurrentThreadId < *CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId); concurrentThreadId++) {
            auto temp = stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId)->begin();
            std::advance(temp, *concurrentThreadId);
            *temp = std::thread();
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId, std::byte* handleId, class CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
        auto sys_threadId = new std::byte();
        auto sys_cThreadId = new uint8_t();
        for (auto concurrentThreadId = new uint8_t(0); *concurrentThreadId < *CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId); concurrentThreadId++) {
            *sys_threadId = *reinterpret_cast<std::byte*>(concurrentThreadId + 1);
            *sys_cThreadId = *concurrentThreadId;
            auto temp = stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId)->begin();
            std::advance(temp, *concurrentThreadId);
            *temp = std::thread(obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sys_threadId)->dyn_CLASS_get_ptr_Algorithms(sys_threadId)->dyn_STRUCT_get_Item_On_list_Of_ptr_Concurrent(sys_threadId, sys_cThreadId)->stat_app_thread_Concurrency, sys_threadId, handleId, obj, sys_cThreadId);
            temp->join();
            while (!obj->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sys_threadId)->dyn_CLASS_get_ptr_Execute(sys_threadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sys_threadId)->dyn_REG_get_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(sysThreadId, sys_cThreadId)) {

            }
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId, std::byte* handleId, class CLIB_LeftHemisphore_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
        auto oldSize = stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId)->size();
        stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId)->resize(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId));
        for (auto concurrentThreadId = new uint8_t(oldSize); *concurrentThreadId < *CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId); concurrentThreadId++) {
            auto temp = stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId)->begin();
            std::advance(temp, *concurrentThreadId);
            *temp = std::thread(zinc::CLIB_LeftHemisphore_STRUCT_Concurrent::stat_app_thread_Concurrency, reinterpret_cast<std::byte*>(concurrentThreadId + 3), handleId, obj, concurrentThreadId);
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId). " << std::endl;
    }
    std::list<std::thread>* zinc::CLIB_LeftHemisphore_Framework_App_Execute::stat_REG_get_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(std::byte* sysThreadId) {
        return stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads;
    }