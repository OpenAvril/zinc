#include "CLIB_Optimus.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_Stemisphore/io/include/CLIB_SystemBus.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_LaunchQue/io/include/CLIB_LaunchQue.h"
//#include "../CLIB_ZincNeuralChip/libs/CLIB_LeftHemisphore/io/include/CLIB_LeftHemisphore.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_MutexQue/io/include/CLIB_MutexQue_Framework_Global.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_LaunchQue/io/include/CLIB_LaunchQue_Framework_Global.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_Stemisphore/io/include/CLIB_SystemBus_Framework_Global.h"
#include <cstddef>
#include <iostream>
#include <thread>
#include "../CLIB_ZincNeuralChip/libs/CLIB_LeftHemisphore/io/include/CLIB_LeftHemisphore.h"
static bool doneOnce = false;
	static std::array<bool, 2>* stat_REG_flag_SOOTHCUTE_isMemberFunctionINSTANTIATED;
// public.
	void zinc::SoothCute::optimusPrime(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : SoothCute : prime(sysThreadId)." << std::endl;
		if (!doneOnce) {
			stat_REG_boot1_DEFINE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId);
			stat_REG_boot2_SUBSTANTIATE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId);
			stat_REG_boot3_INITIALISE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId);
			doneOnce = true;
		}
		if (!stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: SoothCute : PRIMING PACKAGE." << std::endl;
			zinc_SoothCute_PhoenixPrime(sysThreadId);
		}
		else {
			stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = !stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(1);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : SoothCute : prime(sysThreadId)." << std::endl;
	}
// private.
	void zinc::SoothCute::zinc_SoothCute_PhoenixPrime(std::byte* sysThreadId) {
		auto BOOL = new bool(true);
		auto BYTE = new std::byte{0x00};
		auto BYTE_B = new std::byte{0x01};
		auto SHORT = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt16_To_MsbByteArray(sysThreadId, new uint16_t(0));
		auto ULLONG = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(0));
		auto ULLONG_B = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(1));
		auto ULLONG_2 = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(2));
		auto ULLONG_4 = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(4));
		auto DOUBLE = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, new double(0));
		auto bytes_Cargo = new unsigned char();
		class zinc::Object* value_DATA = nullptr;
		bytes_Cargo = reinterpret_cast<unsigned char*>(value_DATA);

		zinc::MutexQue::generateProgram(sysThreadId);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		//zinc::MutexQue::generateProgram(sysThreadId);
		unsigned char* tempA0 = zinc::MutexQue::generateHandle(sysThreadId);
		zinc::MutexQue::reInitialiseHandle(sysThreadId, tempA0, ULLONG_2);
		zinc::MutexQue::startByLock(sysThreadId, tempA0, ULLONG);
		zinc::MutexQue::endByUnlock(sysThreadId, tempA0, ULLONG);
		zinc::MutexQue::terminateProgram(sysThreadId);

		zinc::Stemisphore::generateProgram(sysThreadId);
	    std::this_thread::sleep_for(std::chrono::seconds(2));
		//void zinc::Stemisphore::generateProgram(std::byte* sysThreadId);
		std::byte* tempB0 = zinc::Stemisphore::generateHandle(sysThreadId);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		zinc::Stemisphore::reInitialiseHandle(sysThreadId, tempB0, ULLONG_4, ULLONG_2);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		bool tempD0 = zinc::Stemisphore::get_FLAG_isNewDataReadyForInput(sysThreadId, tempB0, SHORT);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		bool tempD1 = zinc::Stemisphore::get_FLAG_isNewDataReadyForOutput(sysThreadId, tempB0, SHORT);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		zinc::Stemisphore::load(sysThreadId, tempB0, SHORT, BYTE, ULLONG, ULLONG_B, BYTE_B, bytes_Cargo);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		unsigned char* tempD3 = zinc::Stemisphore::unload(sysThreadId, tempB0, SHORT, BYTE, ULLONG, ULLONG_B, BYTE_B);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		//zinc::Stemisphore::terminateProgram(sysThreadId);
		//std::this_thread::sleep_for(std::chrono::seconds(2));

		zinc::LaunchQue::generateProgram(sysThreadId);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		std::byte* tempC0 = zinc::LaunchQue::generateHandle(sysThreadId);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		zinc::LaunchQue::reInitialiseHandle(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		//zinc::LaunchQue::generateProgram(sysThreadId);
		std::byte* tempC1 = zinc::LaunchQue::get_coreIdTolaunch(sysThreadId, tempC0);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		bool tempC2 = zinc::LaunchQue::get_FlagSTATEisActive(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		bool tempC3 = zinc::LaunchQue::get_FlagSTATEofConcurrentCore(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		bool tempC4 = zinc::LaunchQue::get_FlagisIdle(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		bool tempC5 = zinc::LaunchQue::get_FlagSTATEofThreadToLaunch(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		zinc::LaunchQue::set_FlagSTATEofConcurrentCore(sysThreadId, tempC0, BYTE, BOOL);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		//zinc::LaunchQue::terminateProgaram(sysThreadId);
		zinc::LaunchQue::threadRequestlaunch(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
		zinc::LaunchQue::threadEnd(sysThreadId, tempC0, BYTE);
		std::this_thread::sleep_for(std::chrono::seconds(2));
/*
		zinc::Epicentre::generateProgram(sysThreadId);
		std::this_thread::sleep_for(std::chrono::seconds(2));
	    zinc::Epicentre::boot_Concurrent_Threads(sysThreadId, BYTE);
	    std::byte* tempE0 = zinc::Epicentre::gernerateHandle(sysThreadId);
	    //zinc::Epicentre::generateProgram(sysThreadId);
	    unsigned char* tempE1 = zinc::Epicentre::get_Output(sysThreadId, BYTE, ULLONG);
	    bool tempE2 = zinc::Epicentre::get_FLAG_isPrimed(sysThreadId, BYTE);
	    bool tempE4 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerInputReceive(sysThreadId, BYTE);
	    bool tempE5 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerOutputSend(sysThreadId, BYTE);
	    unsigned char* tempE6 = zinc::Epicentre::get_MetaData_PraiseEventId(sysThreadId, BYTE);
	    unsigned char* tempE7 = zinc::Epicentre::get_PGM_HandleId_For_MutexQue_At_InputStackBuffer(sysThreadId, BYTE);
	    unsigned char* tempE8 = zinc::Epicentre::get_PGM_HandleId_For_MutexQue_At_OutputStackBuffer(sysThreadId, BYTE);
	    zinc::Epicentre::set_InputItemsFor_praise0(sysThreadId, BYTE, ULLONG, DOUBLE, DOUBLE);
	    zinc::Epicentre::set_InputItemsFor_praise1(sysThreadId, BYTE, ULLONG, DOUBLE, DOUBLE);
	    zinc::Epicentre::set_InputItemsFor_praise2(sysThreadId, BYTE, ULLONG, DOUBLE, DOUBLE);
	    zinc::Epicentre::set_InputItemsFor_praise3(sysThreadId, BYTE, ULLONG, DOUBLE, DOUBLE);
	    zinc::Epicentre::set_MetaData_PraiseEventId(sysThreadId, BYTE, ULLONG);
	    zinc::Epicentre::reInitialiseHandle(sysThreadId, BYTE, BYTE, BYTE);
	    zinc::Epicentre::terminateProgram(sysThreadId);
	    */
	    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: End : INSTANTIATION." << std::endl;
	}
	void zinc::SoothCute::stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = false;
		for (uint8_t memberFunctionId = 1; memberFunctionId < stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->size(); memberFunctionId++) {
			if (stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(memberFunctionId)) stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(memberFunctionId);
			break;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId)." << std::endl;
	}
	void zinc::SoothCute::stat_REG_boot1_DEFINE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : SoothCute : stat_REG_boot1_DEFINE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_flag_SOOTHCUTE_isMemberFunctionINSTANTIATED = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : SoothCute : stat_REG_boot1_DEFINE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
	}
	void zinc::SoothCute::stat_REG_boot2_SUBSTANTIATE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : SoothCute : stat_REG_boot2_SUBSTANTIATE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_flag_SOOTHCUTE_isMemberFunctionINSTANTIATED = new std::array<bool, 2>;
		stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = true;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : SoothCute : stat_REG_boot2_SUBSTANTIATE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
	}
	void zinc::SoothCute::stat_REG_boot3_INITIALISE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : SoothCute : stat_REG_boot3_INITIALISE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = true;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : SoothCute : stat_REG_boot3_INITIALISE_CLIB_Optimus_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
	}
	std::array<bool, 2>* zinc::SoothCute::stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::array<bool, 7>* :: zinc : SoothCute : stat_REG_get_CLIB_Optimus_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId)" << std::endl;
		return stat_REG_flag_SOOTHCUTE_isMemberFunctionINSTANTIATED;
	}