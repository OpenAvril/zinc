#include "../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework_App_Data.h"
#include "../include/CLIB_SystemBus_Framework_Global.h"
#include "CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA.h"
#include <iostream>
	zinc::CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA;
	bool* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput;
	bool* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput;

// public.
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::~CLIB_Bus_STRUCT_SingleBus_Framework_App_Data() {
		std::cout << "thread " << std::to_string(0) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App : ~CLIB_Bus_STRUCT_SingleBus_Framework_App()." << std::endl;
		delete stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput;
		delete stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput;
		delete stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA;
		std::cout << "thread " << std::to_string(0) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App : ~CLIB_Bus_STRUCT_SingleBus_Framework_App()." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(sysThreadId);
		stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(sysThreadId);
		stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(sysThreadId);
		stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_CLASS_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class Object* : get_DATA(sysThreadId)." << std::endl;
		return stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_BusDATA(sysThreadId);
	}
	bool zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId) {
		return stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(sysThreadId);
	}
	bool zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId)	{
		return stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(sysThreadId);
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId, bool value) {
		return stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(sysThreadId, value);
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId, bool value)	{
		return stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(sysThreadId, value);
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::dyn_CLASS_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(std::byte* sysThreadId, CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA* newValue_DATA) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => class Object* : set_DATA(sysThreadId)." << std::endl;
		stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_BusDATA(sysThreadId, *newValue_DATA);
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)." << std::endl;
	}
// private.
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId)." << std::endl;
		stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId) {
		stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput = nullptr;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId) {
		stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput = nullptr;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId)." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId) {
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput = true;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId) {
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput = true;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId)." << std::endl;
		stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA = new CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA();
		while (stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA == nullptr) {}
		stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA->dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA(sysThreadId);
		stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA->dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA(sysThreadId);
		stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA->dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_Bus_STRUCT_SingleBus_Framework_App_Data : stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId)." << std::endl;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId) {
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput = false;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId) {
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput = false;
	}
	bool zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId) {
		return stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput;
	}
	bool zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId) {
		return stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput(std::byte* sysThreadId,  bool value) {
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForInput = value;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId, bool value) {
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_FLAG_isNewDataReadyForOutput = value;
	}
	zinc::CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA* zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_BusDATA(std::byte* sysThreadId){
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class Object* : stat_get_DATA(sysThreadId)." << std::endl;
		return stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA;
	}
	void zinc::CLIB_Bus_STRUCT_SingleBus_Framework_App_Data::stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_BusDATA(std::byte* sysThreadId, CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA newValue_DATA) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: => class Object* : stat_set_DATA(sysThreadId)." << std::endl;
		*stat_REG_CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA = newValue_DATA;
	}