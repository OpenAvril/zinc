#include "../include/CLIB_SystemBus_Framework_App_Data.h"
#include <iostream>
#include <thread>

#include "CLIB_SystemBus_Framework.h"
#include "CLIB_SystemBus_Framework_Global.h"
struct std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* zinc::CLIB_SystemBus_Framework_App_Data::stat_REG_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus;
// public.
    zinc::CLIB_SystemBus_Framework_App_Data::CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App : CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
        stat_CLASS_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(sysThreadId, obj);
        stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App : CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
    }
    zinc::CLIB_SystemBus_Framework_App_Data::~CLIB_SystemBus_Framework_App_Data() {

    }
    void zinc::CLIB_SystemBus_Framework_App_Data::dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::dyn_STRUCT_boot3_REINITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId) {
        stat_CLASS_boot3_REINITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId);
    }
    std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* zinc::CLIB_SystemBus_Framework_App_Data::dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <=  std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* :: zinc :: CLIB_SystemBus_Framework_App_Data : dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
        return stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId);
    }
    zinc::CLIB_Bus_STRUCT_SingleBus_Framework* zinc::CLIB_SystemBus_Framework_App_Data::dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(std::byte* sysThreadId, uint16_t* handleId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= CLIB_Bus_STRUCT_SingleBus_Framework* :: zinc :: CLIB_SystemBus_Framework_App_Data : dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId)." << std::endl;
        return stat_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, *handleId);
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId, obj);
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(sysThreadId)." << std::endl;
    }
// private.
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
        stat_REG_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus = nullptr;
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
        stat_REG_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus = new std::list<CLIB_Bus_STRUCT_SingleBus_Framework*>();
        while (stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId) == nullptr) {}
        stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->resize(1);
        stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->assign(0, obj->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId));
        stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->resize(*CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId));
        for (auto index = new uint16_t(1); *index < stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->size(); index++) {
            stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->assign(*index, *stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->begin());
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_boot3_REINITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
        auto oldSize = stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->size();
        stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->resize(*CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId));
        for (auto index = new uint16_t(oldSize); *index < stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->size(); index++) {
            stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->assign(*index, *stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->begin());
        }
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
    }
    std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* :: zinc :: CLIB_SystemBus_Framework_App_Data : stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)." << std::endl;
        return stat_REG_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus;
    }
    zinc::CLIB_Bus_STRUCT_SingleBus_Framework* zinc::CLIB_SystemBus_Framework_App_Data::stat_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(std::byte* sysThreadId, uint16_t handleId) {
        std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= CLIB_Bus_STRUCT_SingleBus_Framework* :: zinc :: CLIB_SystemBus_Framework_App_Data : stat_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId)." << std::endl;
        auto temp = stat_REG_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus->begin();
        std::advance(temp, handleId);
        return *temp;
    }