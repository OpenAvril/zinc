#include "../include/CLIB_SystemBus_Framework_App_Execute.h"

#include <chrono>

#include "../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../include/CLIB_SystemBus_Framework_Global.h"
#include "../include/independent/CLIB_Bus_STRUCT_SingleBus.h"
#include "../include/independent/CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA.h"
#include "../include/independent/CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA_CLASS_StemTicket.h"
#include <iostream>
#include <thread>
uint64_t* zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Stemisphore;
    std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_CLIB_List_Of_Busses;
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
        delete stat_PGM_CLIB_List_Of_Busses;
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
    void zinc::CLIB_SystemBus_Framework_App_Execute::dyn_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId) {
        stat_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(sysThreadId);
    }
    std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* zinc::CLIB_SystemBus_Framework_App_Execute::dyn_PGM_get_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* : dyn_PGM_get_List_CLIB_List_Of_Busses(sysThreadId)." << std::endl;
        return stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId);
    }
    uint64_t* zinc::CLIB_SystemBus_Framework_App_Execute::dyn_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= uint64_t* : dyn_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(sysThreadId)." << std::endl;
        return stat_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(sysThreadId);
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(sysThreadId);
        stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(sysThreadId);
        stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Stemisphore(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::dyn_PGM_boot4_INSTANTIATE_CLIB_SystemBus_Framework_Execute_PGMs(std::byte* sysThreadId) {
        stat_PGM_boot4_INSTANTIATE_CLIB_SystemBus_Framework_Execute_PGMs(sysThreadId);
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(sysThreadId)." << std::endl;
    }
// private.
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_SystemBus(sysThreadId)." << std::endl;
        stat_PGM_CLIB_List_Of_Busses = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_SystemBus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_SystemBus(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Stemisphore = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_SystemBus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_ForThreadsAt__BusId(sysThreadId)." << std::endl;
        stat_PGM_CLIB_List_Of_Busses = new std::list<CLIB_Bus_STRUCT_SingleBus_Framework*>;
        stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId)->resize(1);
        zinc::CLIB_Bus_STRUCT_SingleBus::generateProgram(sysThreadId);
        auto handleId = zinc::CLIB_Bus_STRUCT_SingleBus::generateHandle(sysThreadId);
        zinc::CLIB_Bus_STRUCT_SingleBus::reInitialiseHandle(sysThreadId, handleId, reinterpret_cast<unsigned char *>(4));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_ForThreadsAt__BusId(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_ForThreadsAt__BusId(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Stemisphore = new uint64_t();
        stat_PGM_CLIB_MutexQue_Of_Stemisphore = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_PGM_CLIB_MutexQue_Of_Stemisphore), reinterpret_cast<std::byte *>(7));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_ForThreadsAt__BusId(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot4_INSTANTIATE_CLIB_SystemBus_Framework_Execute_PGMs(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_PGMs(sysThreadId)." << std::endl;
        auto BYTE = new std::byte{0x00};
        auto INT = new uint16_t(INT16_MIN);
        auto ULLONG = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(INT64_MAX));
        auto handleId = new unsigned char();
        handleId = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(INT64_MAX));
        std::cout << "a" << std::endl;
        auto STEM_TICKET = new unsigned char();
        *STEM_TICKET = *reinterpret_cast<unsigned char*>(new std::byte[1028]);
        std::cout << "b" << std::endl;
        auto DATA = new unsigned char();
        *DATA= *reinterpret_cast<unsigned char*>(new std::byte[1028]);
        zinc::MutexQue::endByUnlock(sysThreadId, handleId, ULLONG);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        unsigned char* tempF0 = zinc::MutexQue::generateHandle(sysThreadId);
        std::this_thread::sleep_for(std::chrono::seconds(2));        std::this_thread::sleep_for(std::chrono::seconds(2));
        //zinc::MutexQue::generateProgram(sysThreadId);
        zinc::MutexQue::reInitialiseHandle(sysThreadId, handleId, BYTE);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        zinc::MutexQue::startByLock(sysThreadId, handleId, ULLONG);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        zinc::MutexQue::terminateProgram(sysThreadId, handleId);
        std::this_thread::sleep_for(std::chrono::seconds(2));

        auto tempB0 = zinc::CLIB_Bus_STRUCT_SingleBus::generateHandle(sysThreadId);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        //zinc::CLIB_Bus_STRUCT_SingleBus::generateProgram(sysThreadId);
        zinc::CLIB_Bus_STRUCT_SingleBus::load(sysThreadId, STEM_TICKET, DATA);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        auto tempB1 = zinc::CLIB_Bus_STRUCT_SingleBus::unload(sysThreadId, STEM_TICKET);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        zinc::CLIB_Bus_STRUCT_SingleBus::reInitialiseHandle(sysThreadId, INT, ULLONG);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        zinc::CLIB_Bus_STRUCT_SingleBus::terminateProgram(sysThreadId);
        std::this_thread::sleep_for(std::chrono::seconds(2));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_PGMs(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(sysThreadId)." << std::endl;
        auto oldSize = stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId)->size();
        auto size = CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId);
        stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId)->resize(*size);
        for (uint16_t index = oldSize; index < *size; index++) {
            stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId)->assign(index, *stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId)->begin());
        }
        for (auto index = new uint16_t(0); *index < *size; index++) {
            zinc::CLIB_Bus_STRUCT_SingleBus::reInitialiseHandle(sysThreadId, index, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, zinc::CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId)));
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Execute : stat_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(sysThreadId)." << std::endl;
    }
    std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* zinc::CLIB_SystemBus_Framework_App_Execute::stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<int*>* : stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_List_Of_Busses;
    }
    uint64_t* zinc::CLIB_SystemBus_Framework_App_Execute::stat_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= uint64_t* : stat_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Stemisphore;
    }
