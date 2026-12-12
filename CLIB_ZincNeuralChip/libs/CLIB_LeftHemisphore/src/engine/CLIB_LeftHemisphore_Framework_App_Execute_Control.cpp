#include "../../include/engine/CLIB_LeftHemisphore_Framework_App_Execute_Control.h"
#include <cstdint>
#include <iostream>
#include <thread>
	bool* zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised;
	bool* zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated;
	std::list<bool>* zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised;//NUMBER OF THREADS.
// public.
	zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId);
		stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId);
		stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId);
		stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::~CLIB_LeftHemisphore_Framework_App_Execute_Control() {
		std::cout << "thread " << std::to_string(0) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		delete stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised;
		delete stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised;
		std::cout << "thread " << std::to_string(0) << ":: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId);
		stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(sysThreadId);
		stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId);

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId, obj);
		stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(sysThreadId, obj);
		stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId, obj);

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId);
		stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(sysThreadId);
		stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId);

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
		stat_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : dyn_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
	}
	bool zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= bool : dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
		return stat_REG_get_ptr_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId);
	}
	bool zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= bool : dyn_REG_get_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
		return stat_REG_get_ptr_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(sysThreadId);
	}
	bool zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_get_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(std::byte* sysThreadId, uint8_t* concurrnetThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= bool : dyn_REG_get_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(sysThreadId)." << std::endl;
		auto temp = stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->begin();
		std::advance(temp, *concurrnetThreadId);
		return *temp;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId, bool state) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => bool : dyn_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
		stat_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId, state);
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId, bool state) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => bool : dyn_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
		stat_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId, state);
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::dyn_REG_set_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(std::byte* sysThreadId, uint8_t* concurrnetThreadId, bool state) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => bool : dyn_REG_set_LeftHemishpore_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(sysThreadId)." << std::endl;
		stat_set_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(sysThreadId, *concurrnetThreadId, state);
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_CLASS_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_CLASS_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId). " << std::endl;
	}
// private.
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot1_DEFINE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised = new bool(sysThreadId);
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised = true;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated = new bool(sysThreadId);
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated = true;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot2_SUBSTANTIATE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(std::byte* sysThreadId, zinc::CLIB_LeftHemisphore_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised = new std::list<bool>();
		stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->resize(3);//todo
		for (auto* concurrentThreadId = new uint8_t(0); *concurrentThreadId < stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->size(); concurrentThreadId++) {
			auto temp = stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->begin();
			std::advance(temp, *concurrentThreadId);
			*temp = true;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised = true;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated = false;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
		for (auto* concurrentThreadId = new uint8_t(0); *concurrentThreadId < stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->size(); concurrentThreadId++) {
			auto temp = stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->begin();
			std::advance(temp, *concurrentThreadId);
			*temp = true;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
		auto oldSize = stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised->size();
		stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised->resize(*CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId));
		for (auto* concurrentThreadId = new std::uint8_t(oldSize); *concurrentThreadId < stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised->size(); concurrentThreadId++) {
			auto temp = stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised->begin();
			std::advance(temp, *concurrentThreadId);
			*temp = true;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
		auto result = new bool(false);
		for (auto concurrentThreadId = new uint8_t(0); *concurrentThreadId < stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->size(); concurrentThreadId++) {
			auto temp = stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->begin();
			std::advance(temp, *concurrentThreadId);
			if (*temp == true) {
				*result = true;
				break;
			}
		}
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised = *result;
		auto countIndex = new uint8_t(0);
		std::cout << std::boolalpha;
		for (bool b : *stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)) {
			auto temp = stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId)->begin();
			std::advance(temp, *countIndex);
			std::cout << *temp << " ";
			countIndex++;
		}
		std::cout << std::noboolalpha << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_App_Execute_Control : stat_REG_calcFLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId)." << std::endl;
	}
	bool zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_get_ptr_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= bool : stat_REG_get_ptr_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). = " << *stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised << std::endl;
		return *stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised;
	}
	bool zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_get_ptr_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= bool : stat_REG_get_ptr_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		return stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated;
	}
	std::list<bool>* zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<bool>* : stat_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
		return stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(std::byte* sysThreadId, bool newFLAG) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => bool : stat_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised = newFLAG;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated(std::byte* sysThreadId, bool newFLAG) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => bool : stat_REG_set_FLAG_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInitialised(sysThreadId). " << std::endl;
		*stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_isSystemInstantiated = newFLAG;
	}
	void zinc::CLIB_LeftHemisphore_Framework_App_Execute_Control::stat_set_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(std::byte* sysThreadId, uint8_t threadId, bool state) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => bool : stat_set_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ItemOnListOf_FLAGisThreadInitialised(sysThreadId). " << std::endl;
		auto temp = stat_REG_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control_ListOf_FLAGisThreadInitialised->begin();
		std::advance(temp, threadId);
		*temp = state;
	}