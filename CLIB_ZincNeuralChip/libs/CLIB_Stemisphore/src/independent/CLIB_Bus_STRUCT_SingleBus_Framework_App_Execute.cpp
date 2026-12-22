#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute.h"
#include "../../../CLIB_Stemisphore/io/include/CLIB_SystemBus_Framework_Global.h"
#include "../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include <iostream>
#include <thread>
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Bus;
    std::vector<uint64_t*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction;
    std::vector<std::vector<uint64_t*>*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock;
// public.
    zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId)." << std::endl;
        stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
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
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_get_PGM_CLIB_Bus_STRUCT_SingleBus_MutexQue(std::byte* sysThreadId) {
        return stat_REG_get_PGM_CLIB_Bus_STRUCT_SingleBus_MutexQue(sysThreadId);
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_get_HandleId_CLIB_Item_MutexQue_Junction_For_SingleBus(std::byte* sysThreadId, uint16_t* busId) {
        auto temp = stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->begin();
        std::advance(temp, *busId);
        return *temp;
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::dyn_REG_get_HandleId_CLIB_Item_MutexQue_AccessLock_For_Junction_For_SingleBus(std::byte* sysThreadId, uint16_t* busId,  uint64_t* junctionId) {
        return stat_REG_get_HandleId_CLIB_Item_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId, *busId, *junctionId);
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
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(std::byte* sysThreadId) {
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
        stat_PGM_CLIB_MutexQue_Of_Bus = new uint64_t(UINT64_MAX);
        stat_PGM_CLIB_MutexQue_Of_Bus = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId));
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction = new std::vector<uint64_t*>();
        auto size = *CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId) + 1;
        stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->resize(size);
        for (uint64_t index = 1; index < size; index++) {
            auto vec = stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->begin();
            std::advance(vec, index);
            *vec = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId));
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId)." << std::endl;
        stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock = new std::vector<std::vector<uint64_t*>*>();
        stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->resize(*CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId) + 1);
        for (auto index_busId = new uint64_t(1); *index_busId < *CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId); index_busId++) {
            auto listOfBusses = *stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->begin();
            std::advance(listOfBusses, *index_busId);
            auto listOfJunctions = listOfBusses;
            listOfJunctions->resize(*CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId));
            for (auto index_JunctionId = new uint8_t(1); *index_JunctionId < listOfJunctions->size(); index_JunctionId++) {
                auto count = listOfJunctions->begin();
                std::advance(count, *index_JunctionId);
                *count = new uint64_t(2);
            }
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute : stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(std::byte* sysThreadId) {
        auto oldSize = stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->size();
        stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->resize(*reinterpret_cast<uint64_t*>(*zinc::CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId) + 1));
        for (uint8_t index = oldSize; index < stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->size(); index++) {
            stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(sysThreadId)->assign(index, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, zinc::MutexQue::generateHandle(sysThreadId)));
        }
    }
    void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(std::byte* sysThreadId) {
        auto oldSize = stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->size();
        stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->resize(*zinc::CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId) + 1);
        for (uint64_t busId = oldSize; busId < stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->size(); busId++) {
            auto mutexQue_ListofBus_ListOfJunction = stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->begin();
            auto listOfBusses = stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(sysThreadId)->begin();
            std::advance(listOfBusses, busId);
            auto listOfJunctions = *listOfBusses;
            std::advance(mutexQue_ListofBus_ListOfJunction, busId);
            auto mutexQue_ListOfJunction = *mutexQue_ListofBus_ListOfJunction;
            for (auto junctionId = new uint64_t(0); *junctionId < listOfJunctions->size(); junctionId++) {
                auto listOfCOunt = CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->begin();
                std::advance(listOfCOunt, *junctionId);
                *listOfCOunt = static_cast<uint64_t>(2);
            }
        }
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_PGM_CLIB_Bus_STRUCT_SingleBus_MutexQue(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= uint64_t* : stat_REG_get_PGM_CLIB_List_Of_Busses(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Bus;
    }
    std::vector<uint64_t*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_HandleId_CLIB_List_MutexQue_Junction_For_SingleBus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<uint64_t>* : stat_REG_get_PGM_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction;
    }
    std::vector<std::vector<uint64_t*>*>* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_HandleId_CLIB_List_MutexQue_AccessLock_For_Junction_For_SingleBus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<std::list<uint64_t>>* : stat_REG_get_PGM_CLIB_MutexQue_Of_MutexQue_Junction_At_AccessLock(sysThreadId)." << std::endl;
        return stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock;
    }
    uint64_t* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute::stat_REG_get_HandleId_CLIB_Item_MutexQue_AccessLock_For_Junction_For_SingleBus(std::byte* sysThreadId, uint16_t busId,  uint64_t junctionId) {
        auto vec_a = stat_PGM_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock;
        auto vec_b = vec_a->at(busId);
        auto vec_c = vec_b->at(junctionId);
        auto result = vec_c;
        return result;
    }