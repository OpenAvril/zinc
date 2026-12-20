#include "../include/CLIB_SystemBus.h"
#include "../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../../include/CLIB_SystemBus_Framework_App.h"
#include "../../include/CLIB_SystemBus_Framework_App_Data.h"
#include "../../io/include/CLIB_SystemBus_Framework_Global.h"
#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework.h"
#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework_App.h"
#include "../../include/independent/CLIB_Bus_STRUCT_SingleBus_Framework_App_Data.h"
#include <array>
#include <iostream>
#include <thread>
	static std::list<zinc::CLIB_SystemBus_Framework*>* stat_REG_CLIB_List_Of_SystemBus_Framework;

	static std::array<bool, 8>* stat_REG_flag_zinc_COBC_isMemberFunctionINSTANTIATED;
	enum ACCCESS_ID : std::uint64_t {
		memfunt_get_FLAG_isNewDataReadyForInput = 0x0000000000000000ULL,
		memfunt_get_FLAG_isNewDataReadyForOutput = 0x0000000000000001ULL,
		memfunt_generateHandle = 0x0000000000000003ULL,
		//memfunt_generateProgram = 0x0000000000000000ULL,
		memfunt_load = 0x0000000000000004ULL,
		memfunt_reInitialiseHandle = 0x0000000000000005ULL,
		memfunt_unload = 0x0000000000000006ULL,
		memfunt_terminateProgram = 0x0000000000000007ULL
	};
// public.
	bool zinc::Stemisphore::get_FLAG_isNewDataReadyForInput(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : get_FLAG_isNewDataReadyForInput(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_get_FLAG_isNewDataReadyForInput));
		auto result = true;
		if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			//result = stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App()->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data()->;
		}
		else {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(1) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_get_FLAG_isNewDataReadyForInput));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : get_FLAG_isNewDataReadyForInput(sysThreadId)." << std::endl;
		return result;
	}
	bool zinc::Stemisphore::get_FLAG_isNewDataReadyForOutput(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : get_FLAG_isNewDataReadyForOutput(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_get_FLAG_isNewDataReadyForOutput));
		auto result = true;
		if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			//result = stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App()->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data()->;
		}
		else {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(2) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_get_FLAG_isNewDataReadyForOutput));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : get_FLAG_isNewDataReadyForOutput(sysThreadId)." << std::endl;
		return result;
	}
	std::byte* zinc::Stemisphore::generateHandle(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : generateHandle(sysThreadId)." << std::endl;
		for (auto index_handleId_COBC = new uint8_t(0); *index_handleId_COBC < stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->size(); index_handleId_COBC++) {
			zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_generateHandle));
        }
		auto result = new std::byte{0xFF};
        if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
            stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->resize( stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->size() + 1);
            stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->assign(stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->size(), *stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->begin());
            *result = static_cast<std::byte>(stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->size() - 1);
        }
        else {
            stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(3) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0);
        	stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
        }
		for (auto index_handleId_COBC = new uint8_t(0); *index_handleId_COBC < stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->size(); index_handleId_COBC++) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_generateHandle));
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : generateHandle(sysThreadId)." << std::endl;
		return result;
	}
	void zinc::Stemisphore::generateProgram(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : generateProgram(sysThreadId)." << std::endl;
		auto handleId_COBC = new uint8_t(0);
		auto handleId_Bus = new uint16_t(0);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Framework CLASS - DECLARE DEFINE INITIALISE." << std::endl;
		stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId);
		stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Framework CLASS - DECLARE DEFINE INITIALISE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started CLIB_OpenEpiCentre_Global Meta-Data and Settings." << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_APP_CLIB_SystemBus_Framework_create_Global_and_Settings(sysThreadId);
		zinc::CLIB_SystemBus_Framework_Global::dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SystemBus_Framework_Global(sysThreadId);
		zinc::CLIB_SystemBus_Framework_Global::dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SystemBus_Framework_Global(sysThreadId);
		zinc::CLIB_SystemBus_Framework_Global::dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SystemBus_Framework_Global(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done CLIB_OpenEpiCentre_Global Meta-Data and Settings." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Independent STRUCT(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId);
		std::cout << "a " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(sysThreadId);
		std::cout << "b " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		std::cout << "c " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
		std::cout << "d " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		std::cout << "e " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
		std::cout << "f " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		std::cout << "g " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
		std::cout << "h " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		std::cout << "i " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
		std::cout << "j " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(sysThreadId);
		std::cout << "k " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId);
		std::cout << "l " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId);
		std::cout << "m " << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, handleId_Bus)->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Execute(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Independent STRUCT(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Application CLASS(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_APP_CLIB_SystemBus_Framework_create_Architecture(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Registers - DEFINE" << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(sysThreadId);
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Registers - DEFINE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Registers - SUBSTANTIATE." << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_App_Data(sysThreadId);
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_Execute(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Registers - SUBSTANTIATE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Registers - INITIALISE." << std::endl;
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(sysThreadId);
		stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Registers - INITIALISE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture Application CLASS(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Program - INSTANTIATION." << std::endl;
		stat_REG_boot1_DEFINE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId);
		stat_REG_boot2_SUBSTANTIATE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId);
		stat_REG_boot3_INITIALISE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Program - INSTANTIATION." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "        ,     \\      /      ," << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "       / \\    )\\ __ /(     / \\ " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "      /   \\   (_\\  /_)    /   \\ " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "____ / ____\\__ \\@  @/ ___/_____\\_____" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|              |\\../|               |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|               \\VV/                |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "| MIT Concurrent System Bussing .dll |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|___________________________________|" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|    / \\ /        \\\\        \\ /\\    |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|  /    V          ))        V   \\  |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|/                //               \\|"  << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "`                 V                 '" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : generateProgram(sysThreadId)." << std::endl;
	}
	void zinc::Stemisphore::load(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busIdForRoute, std::byte* departureAccessId, unsigned char* departureJunctionId, unsigned char* arrivalJunctionId, std::byte* arrivalAccessId, unsigned char* byte_Data) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : load(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busIdForRoute, std::byte* departureAccessId, unsigned char* departureJunctionId, unsigned char* arrivalJunctionId, std::byte* arrivalAccessId, unsigned char* byte_Data)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_load));
		if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			std::cout << "a " << std::endl;
			auto mtuex_handleId_COBC = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, reinterpret_cast<uint16_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute)));
			std::cout << "b " << std::endl;
			zinc::MutexQue::startByLock(sysThreadId, mtuex_handleId_COBC, arrivalJunctionId);
			std::cout << "c " << std::endl;
			zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, reinterpret_cast<uint16_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction_At_AccessLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute), CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, arrivalJunctionId))), reinterpret_cast<unsigned char*>(arrivalAccessId));
			std::cout << "d " << std::endl;
			stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, reinterpret_cast<uint16_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)->dyn_CLASS_set_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId, reinterpret_cast<CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA*>(byte_Data));
			std::cout << "e " << std::endl;
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, reinterpret_cast<uint16_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction_At_AccessLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute), CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, arrivalJunctionId))), reinterpret_cast<unsigned char*>(arrivalAccessId));
			std::cout << "f " << std::endl;
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(sysThreadId, reinterpret_cast<uint16_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute))), arrivalJunctionId);
		}
		else {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(4) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_load));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : load(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busIdForRoute, std::byte* departureAccessId, unsigned char* departureJunctionId, unsigned char* arrivalJunctionId, std::byte* arrivalAccessId, unsigned char* byte_Data)." << std::endl;
	}
	void zinc::Stemisphore::reInitialiseHandle(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* MAX_NUMBER_OF_JUNCTIONS, unsigned char* List_OF_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : reInitialiseHandle(sysThreadId)." << std::endl;
		for (auto index_handleId_COBC = new uint8_t(0); *index_handleId_COBC < CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->size(); index_handleId_COBC++) {
			zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, index_handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_reInitialiseHandle));
		}
		if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			auto oldSize = stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->size();
			CLIB_SystemBus_Framework_Global::stat_REG_set_CLIB_SystemBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, MAX_NUMBER_OF_JUNCTIONS));
			auto Lits_of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS = new std::list<uint64_t>();
			Lits_of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS->resize(*CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, MAX_NUMBER_OF_JUNCTIONS));
			for (uint64_t index = 0; index < CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->size(); index++) {
				auto countAccessId = Lits_of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS->begin();
				std::advance(countAccessId, index);
				*countAccessId = *CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, List_OF_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS);
			}
			CLIB_SystemBus_Framework_Global::stat_REG_set_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId, Lits_of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS);
			CLIB_SystemBus_Framework_Global::dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_Global_NUMBER_OF_BUSSES(sysThreadId);
			stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_STRUCT_boot3_REINITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId);
			for (auto i = new uint64_t(0); *i < Lits_of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS->size(); i++) {
				auto temp = Lits_of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS->begin();
				std::advance(temp, *i);
				auto count = new uint64_t(*temp);
				auto singleBus = stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->begin();
				std::advance(singleBus, *reinterpret_cast<uint8_t*>(handleId_COBC));
				auto objSingleBus = *singleBus;;
				objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction(sysThreadId);
				objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_PGM_boot3_REINITIALISE_CLIB_MutexQue_Of_Bus_At_Junction_At_AccessLock(sysThreadId);
			}
		}
		else {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(5) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		for (auto index_handleId_COBC = new uint8_t(0); *index_handleId_COBC < CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->size(); index_handleId_COBC++) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, index_handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_reInitialiseHandle));
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : reInitialiseHandle(sysThreadId)." << std::endl;
	}
	unsigned char* zinc::Stemisphore::unload(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busIdForRoute, std::byte* departureAccessId, unsigned char* departureJunctionId, unsigned char* arrivalJunctionId, std::byte* arrivalAccessId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : unload(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busIdForRoute, std::byte* departureAccessId, unsigned char* departureJunctionId, unsigned char* arrivalJunctionId, std::byte* arrivalAccessId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_unload));
		auto bytes_DATA = new unsigned char();
		if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			auto singleBus = stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(sysThreadId)->begin();
			std::advance(singleBus, *reinterpret_cast<uint8_t*>(handleId_COBC));
			auto objSingleBus = *singleBus;
			zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute))), departureJunctionId);
			zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction_At_AccessLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute), CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, departureJunctionId))), reinterpret_cast<unsigned char*>(departureAccessId));
			*bytes_DATA = *reinterpret_cast<unsigned char*>(objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data(sysThreadId)->dyn_CLASS_get_CLIB_Bus_STRUCT_SingleBus_Framework_App_Data_DATA(sysThreadId));
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction_At_AccessLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute), CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, departureJunctionId))), reinterpret_cast<unsigned char*>(departureAccessId));
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, objSingleBus->dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(sysThreadId)->dyn_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_HandleId_CLIB_Item_MutexQue_On_List_Of_Busses_At_Junction(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId, busIdForRoute))), departureJunctionId);
		}
		else {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(6) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId_COBC))->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_unload));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : unload(std::byte* sysThreadId, std::byte* handleId_COBC, unsigned char* busIdForRoute, std::byte* departureAccessId, unsigned char* departureJunctionId, unsigned char* arrivalJunctionId, std::byte* arrivalAccessId)." << std::endl;
		return bytes_DATA;
	}
	void zinc::Stemisphore::terminateProgram(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : terminateProgram(sysThreadId)." << std::endl;
		for (auto index_handleId_COBC = new uint8_t(0); *index_handleId_COBC < CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->size(); index_handleId_COBC++) {
			zinc::MutexQue::startByLock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, index_handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_terminateProgram));
		}
		if (!stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0)) {
			delete stat_REG_CLIB_List_Of_SystemBus_Framework;
			delete stat_REG_flag_zinc_COBC_isMemberFunctionINSTANTIATED;
		}
		else {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(7) = !stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(2);
			stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		for (auto index_handleId_COBC = new uint8_t(0); *index_handleId_COBC < CLIB_SystemBus_Framework_Global::stat_REG_get_CLIB_SystemBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(sysThreadId)->size(); index_handleId_COBC++) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, stat_CLASS_get_ptr_CLIB_SystemBus_Framework(sysThreadId, index_handleId_COBC)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Execute(sysThreadId)->dyn_REG_get_PGM_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(sysThreadId)), reinterpret_cast<unsigned char*>(memfunt_terminateProgram));
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : terminateProgram(sysThreadId)." << std::endl;
	}
// private.
	void zinc::Stemisphore::stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = false;
		for (uint8_t memberFunctionId = 1; memberFunctionId < stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->size(); memberFunctionId++) {
			if (stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(memberFunctionId)) stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(0) = stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(memberFunctionId);
			break;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(sysThreadId)." << std::endl;
	}
	void zinc::Stemisphore::stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		stat_REG_CLIB_List_Of_SystemBus_Framework = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}

	void zinc::Stemisphore::stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
		stat_REG_CLIB_List_Of_SystemBus_Framework = new std::list<class zinc::CLIB_SystemBus_Framework*>();
		stat_REG_CLIB_List_Of_SystemBus_Framework->resize(1);
		auto temp = stat_REG_CLIB_List_Of_SystemBus_Framework->begin();
		std::advance(temp, 0);
		*temp = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(sysThreadId)." << std::endl;
	}

	std::list<zinc::CLIB_SystemBus_Framework*>* zinc::Stemisphore::stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class: stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(std::byte* sysThreadId)" << std::endl;
		return stat_REG_CLIB_List_Of_SystemBus_Framework;
	}
	zinc::CLIB_SystemBus_Framework* zinc::Stemisphore::stat_CLASS_get_ptr_CLIB_SystemBus_Framework(std::byte* sysThreadId, uint8_t* handleId_COBC) {
		auto temp = stat_CLASS_get_ptr_CLIB_List_Of_SystemBus_Framework(sysThreadId)->begin();
		std::advance(temp, *handleId_COBC);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class: stat_CLASS_get_ptr_CLIB_SystemBus_Framework(std::byte* sysThreadId, uint8_t* handleId_COBC)" << std::endl;
		return *temp;
	}
	void zinc::Stemisphore::stat_REG_boot1_DEFINE_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_REG_boot1_DEFINE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_flag_zinc_COBC_isMemberFunctionINSTANTIATED = nullptr;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_REG_boot1_DEFINE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
	}
	void zinc::Stemisphore::stat_REG_boot2_SUBSTANTIATE_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_REG_boot2_SUBSTANTIATE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
		stat_REG_flag_zinc_COBC_isMemberFunctionINSTANTIATED = new std::array<bool, 8>;
		for (int memberFunctionId = 0; memberFunctionId < static_cast<int>(stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->size()); memberFunctionId++) {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(memberFunctionId) = true;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_REG_boot2_SUBSTANTIATE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
	}
	void zinc::Stemisphore::stat_REG_boot3_INITIALISE_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Bus : stat_REG_boot3_INITIALISE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
		for (int memberFunctionId = 0; memberFunctionId < static_cast<int>(stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->size()); memberFunctionId++) {
			stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)->at(memberFunctionId) = true;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Bus : stat_REG_boot3_INITIALISE_zinc_array_Of_flag_isINSTANTIATED(sysThreadId)." << std::endl;
	}
	std::array<bool, 8>* zinc::Stemisphore::stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::array<bool, 7>* :: zinc : Bus : stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId)" << std::endl;
		return stat_REG_flag_zinc_COBC_isMemberFunctionINSTANTIATED;
	}

