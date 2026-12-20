#include "../include/CLIB_SystemBus_Framework.h"
#include <iostream>
#include <thread>
	zinc::CLIB_SystemBus_Framework_App* zinc::CLIB_SystemBus_Framework::stat_CLASS_ptr_CLIB_SystemBus_Framework_App;
	zinc::CLIB_SystemBus_Framework_Global* zinc::CLIB_SystemBus_Framework::stat_CLASS_ptr_CLIB_SystemBus_Framework_Global;
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework* zinc::CLIB_SystemBus_Framework::stat_STRUCT_CLIB_SystemBus_SingleBus;
// private.
	zinc::CLIB_SystemBus_Framework::CLIB_SystemBus_Framework(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : CLIB_SystemBus_Framework(sysThreadId)." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	zinc::CLIB_SystemBus_Framework::~CLIB_SystemBus_Framework() {
		std::cout << "thread " << std::to_string(0) << ":: entered LIB :: zinc : CLIB_SystemBus_Framework : ~CLIB_SystemBus_Framework()." << std::endl;
		delete stat_CLASS_ptr_CLIB_SystemBus_Framework_App;
		delete stat_CLASS_ptr_CLIB_SystemBus_Framework_Global;
		std::cout << "thread " << std::to_string(0) << ":: exiting LIB :: zinc : CLIB_SystemBus_Framework : ~CLIB_SystemBus_Framework()." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_APP_CLIB_SystemBus_Framework_create_Architecture(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_Framework_create_Architecture(sysThreadId)." << std::endl;
		stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId);
		stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId, obj);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_Framework_create_Architecture(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_APP_CLIB_SystemBus_Framework_create_Global_and_Settings(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_Framework_create_Global_and_Settings(sysThreadId)." << std::endl;
		stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Global(sysThreadId);
		stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Global(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_Framework_create_Global_and_Settings(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_APP_CLIB_SystemBus_STRUCT_boot1_DEFINE(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_STRUCT_boot1_DEFINE(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_STRUCT_boot1_DEFINE(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_APP_CLIB_SystemBus_STRUCT_boot3_INITIALISE(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_STRUCT_boot3_INITIALISE(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_APP_CLIB_SystemBus_STRUCT_boot3_INITIALISE(sysThreadId)." << std::endl;
	}
	zinc::CLIB_SystemBus_Framework_App* zinc::CLIB_SystemBus_Framework::dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
		return stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId);
	}
	zinc::CLIB_SystemBus_Framework_Global* zinc::CLIB_SystemBus_Framework::dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(sysThreadId)." << std::endl;
		return stat_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(sysThreadId);
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework* zinc::CLIB_SystemBus_Framework::dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId)." << std::endl;
		return stat_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId);
	}
	void zinc::CLIB_SystemBus_Framework::dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App(sysThreadId, obj);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
void zinc::CLIB_SystemBus_Framework::dyn_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : dyn_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId)." << std::endl;
		stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId);
		while (stat_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId) == nullptr) {}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : dyn_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
// private.
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
		stat_CLASS_ptr_CLIB_SystemBus_Framework_App = nullptr;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Global(sysThreadId)." << std::endl;
		stat_CLASS_ptr_CLIB_SystemBus_Framework_Global = nullptr;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		stat_STRUCT_CLIB_SystemBus_SingleBus = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
		stat_CLASS_ptr_CLIB_SystemBus_Framework_App = new class zinc::CLIB_SystemBus_Framework_App(sysThreadId, obj);
		while (stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId) == nullptr) {}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Global(sysThreadId)." << std::endl;
		stat_CLASS_ptr_CLIB_SystemBus_Framework_Global = new class zinc::CLIB_SystemBus_Framework_Global(sysThreadId);
		while (stat_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(sysThreadId) == nullptr) {}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_SystemBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Global(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_SystemBus_Framework::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId)." << std::endl;
		stat_STRUCT_CLIB_SystemBus_SingleBus = new struct zinc::CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		while (stat_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId) == nullptr) {}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId)." << std::endl;
	}
	zinc::CLIB_SystemBus_Framework_App* zinc::CLIB_SystemBus_Framework::stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)." << std::endl;
		return stat_CLASS_ptr_CLIB_SystemBus_Framework_App;
	}
	zinc::CLIB_SystemBus_Framework_Global* zinc::CLIB_SystemBus_Framework::stat_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : stat_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(sysThreadId)." << std::endl;
		return stat_CLASS_ptr_CLIB_SystemBus_Framework_Global;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework* zinc::CLIB_SystemBus_Framework::stat_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : stat_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(sysThreadId)." << std::endl;
		return stat_STRUCT_CLIB_SystemBus_SingleBus;
	}