#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute.h"
#include "../../../CLIB_Stemisphore/io/include/CLIB_SystemBus_Framework_Global.h"
#include "../../../CLIB_ThreadsLog/io/include/CLIB_ThreadLogs.h"
#include "../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework_Global.h"
#include <iostream>
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Bus;
    std::list<uint64_t*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction;
    std::list<std::list<uint64_t*>*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock;
// public.
    zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(std::byte* sysThreadId, CLIB_Bus_STRUCT_SingleBus_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId, obj);
        stat_REG_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::~CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute() {
        delete stat_PGM_CLIB_MutexQue_Of_Bus;
        delete stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction;
        delete stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        stat_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId);
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(std::byte* sysThreadId) {
        stat_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId);
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_get_PGM_CLIB_Bus_STRUCT_SingleBus_MutexQue_Of_Bus(std::byte* sysThreadId) {
        return stat_REG_get_PGM_CLIB_MutexQue_Of_Bus(sysThreadId);
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction(std::byte* sysThreadId, uint16_t* busId) {
        auto temp = stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->begin();
        std::advance(temp, *reinterpret_cast<uint8_t*>(*busId));
        return *temp;
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction_At_AccessLock(std::byte* sysThreadId, uint16_t* busId,  uint64_t* junctionId) {
        auto temp_A = stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->begin();
        std::advance(temp_A, *busId);
        auto temp_B = *temp_A;
        auto temp_C = *temp_B->begin();
        std::advance(temp_C, *junctionId);
        return temp_C;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus(sysThreadId);
        stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId);
        stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId, CLIB_Bus_STRUCT_SingleBus_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus(sysThreadId);
        stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId);
        stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_REG_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
    }
// private.
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_List_Of_Busses(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_List_Of_Busses(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot1_DEFINE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus = new uint64_t();
        *stat_PGM_CLIB_MutexQue_Of_Bus = *CLIB_Bus_STRUCT_SingleBus_Framework_Global::stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId));
        zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_PGM_CLIB_MutexQue_Of_Bus), reinterpret_cast<std::byte *>(3));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction = new std::list<uint64_t*>();
        stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->resize(1);
        for (uint8_t index = 0; index < stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->size(); index++) {
            stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->assign(index, CLIB_Bus_STRUCT_SingleBus_Framework_Global::stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId)));
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock = new std::list<std::list<uint64_t*>*>();
        stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->resize(*CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId));
        for (auto index_busId = new uint64_t(0); *index_busId < *CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId); index_busId++) {
            auto listOfBusses = *stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->begin();
            std::advance(listOfBusses, *index_busId);
            auto listOfJunctions = listOfBusses;
            listOfJunctions->resize(*CLIB_Bus_STRUCT_SingleBus_Framework_Global::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId));
            for (auto index_JunctionId = new uint8_t(0); *index_JunctionId < *CLIB_Bus_STRUCT_SingleBus_Framework_Global::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId); index_JunctionId++) {
                auto count = *listOfJunctions->begin();
                std::advance(count, *index_JunctionId);
                *count = static_cast<uint64_t>(2);
            }
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        auto oldSize = stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->size();
        stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->resize(*reinterpret_cast<uint64_t*>(*zinc::CLIB_Bus_STRUCT_SingleBus_Framework_Global::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId)));
        for (uint8_t index = oldSize; index < stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->size(); index++) {
            stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)->assign(index, CLIB_Bus_STRUCT_SingleBus_Framework_Global::stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId)));
        }
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(std::byte* sysThreadId) {
        auto oldSize = stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->size();
        stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->resize(*zinc::CLIB_Bus_STRUCT_SingleBus_Framework_Global::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId));
        for (uint64_t busId = oldSize; busId < stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->size(); busId++) {
            auto mutexQue_ListofBus_ListOfJunction = stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->begin();
            auto listOfBusses = stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)->begin();
            std::advance(listOfBusses, busId);
            auto listOfJunctions = *listOfBusses;
            std::advance(mutexQue_ListofBus_ListOfJunction, busId);
            auto mutexQue_ListOfJunction = *mutexQue_ListofBus_ListOfJunction;
            for (auto junctionId = new uint64_t(0); *junctionId < listOfJunctions->size(); junctionId++) {
                auto listOfCOunt = CLIB_Bus_STRUCT_SingleBus_Framework_Global::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->begin();
                std::advance(listOfCOunt, *junctionId);
                *listOfCOunt = static_cast<uint64_t>(2);
            }
        }
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_PGM_CLIB_MutexQue_Of_Bus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<void*>* : stat_REG_get_PGM_CLIB_List_Of_Busses(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Bus;
    }
    std::list<uint64_t*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<int*>* : stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction;
    }
    std::list<std::list<uint64_t*>*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<std::list<int*>>* : stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock;
    }