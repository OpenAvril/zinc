#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework.h"
#include <iostream>
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App* zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App;
// private.
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework::CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework::~CLIB_Bus_STRUCT_SingleBus_Framework() {
		std::cout << "thread " << std::to_string(0) << ":: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : ~CLIB_Bus_STRUCT_SingleBus_Framework()." << std::endl;
		delete stat_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App;
		std::cout << "thread " << std::to_string(0) << ":: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : ~CLIB_Bus_STRUCT_SingleBus_Framework()." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot1_DEFINE(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot1_DEFINE(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot1_DEFINE(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot3_INITIALISE(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot3_INITIALISE(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot3_INITIALISE(sysThreadId)." << std::endl;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App* zinc::CLIB_Bus_STRUCT_SingleBus_Framework::dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)." << std::endl;
		return pr_stat_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId)." << std::endl;
	}
// private.
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)." << std::endl;
		stat_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App = nullptr;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework::stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)." << std::endl;
		stat_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App = new CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
		while (pr_stat_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId) == nullptr) {}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)." << std::endl;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App* zinc::CLIB_Bus_STRUCT_SingleBus_Framework::pr_stat_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : pr_stat_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)." << std::endl;
		return stat_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App;
	}