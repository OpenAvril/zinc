#include "../include/CLIB_SystemBus_Framework_App_Execute.h"
#include "../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../include/CLIB_SystemBus_Framework_Global.h"
#include <iostream>
#include <thread>
    uint64_t* zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Stemisphore;
// public.
    zinc::CLIB_SystemBus_Framework_App_Execute::CLIB_SystemBus_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId);
        stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    zinc::CLIB_SystemBus_Framework_App_Execute::~CLIB_SystemBus_Framework_App_Execute() {
        delete stat_PGM_CLIB_MutexQue_Of_Stemisphore;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    uint64_t* zinc::CLIB_SystemBus_Framework_App_Execute::dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= uint64_t* : dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)." << std::endl;
        return stat_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId);
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
// private.
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_SystemBus(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Stemisphore = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_SystemBus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_ForThreadsAt__BusId(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Stemisphore = new uint64_t();
        *stat_PGM_CLIB_MutexQue_Of_Stemisphore = *CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_PGM_CLIB_MutexQue_Of_Stemisphore), CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(7)));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_ForThreadsAt__BusId(sysThreadId)." << std::endl;
    }
    uint64_t* zinc::CLIB_SystemBus_Framework_App_Execute::stat_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= uint64_t* : stat_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Stemisphore;
    }
