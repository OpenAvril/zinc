#include "../include/CLIB_LeftHemisphore.h"
#include "../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../../../CLIB_LaunchQue/io/include/CLIB_LaunchQue.h"
#include "../../include/engine/CLIB_LeftHemisphore_Framework_App.h"
#include "../../io/include/CLIB_LeftHemisphore_Framework_Global.h"
#include "../../include/independent/concurrent_interput_request_packet/CLIB_LeftHemisphore_STRUCT_Input.h"
#include "../../include/independent/concurrent_interput_request_packet/CLIB_LeftHemisphore_STRUCT_Output.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise0.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise1.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise2.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Input_praise3.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise0.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise1.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise2.h"
#include "../../include/independent/praise_sets/CLIB_LeftHemisphore_STRUCT_Output_praise3.h"
#include <cstdint>
#include <iostream>
	static std::list<zinc::CLIB_LeftHemisphore_Framework*>* stat_CLASS_CLIB_LeftHemisphore_Framework = nullptr;
	static std::array<bool, 16>* stat_REG_flag_CLIB_LeftHemisphore_array_isINSTANTIATED = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Input_praise0* objInputSUBSET_praise0 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Input_praise1* objInputSUBSET_praise1 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Input_praise2* objInputSUBSET_praise2 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Input_praise3* objInputSUBSET_praise3 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Output_praise0* objOutputSUBSET_praise0 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Output_praise1* objOutputSUBSET_praise1 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Output_praise2* objOutputSUBSET_praise2 = nullptr;
	static struct zinc::CLIB_LeftHemisphore_STRUCT_Output_praise3* objOutputSUBSET_praise3 = nullptr;
	static uint64_t* accessId_Epicentre_injection = new uint64_t(0);
	static uint64_t* accessId_Epicentre_extraction = new uint64_t(0);
	static uint64_t* accessId_Epicentre_MetaData_injection = new uint64_t(0);
	static uint64_t* accessId_Epicentre_MetaData_extraction = new uint64_t(1);
// public
	std::byte* zinc::Epicentre::gernerateHandle(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc :  : gernerateHandle(std::byte* sysThreadId)." << std::endl;
		for ( int* index_handleId = new int(1); *index_handleId < CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->size(); index_handleId++) {
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		auto handleId = new std::byte();
		auto adjustSize = new int(1);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			auto newSize = CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->size() + *adjustSize;
			auto defaultPGM = CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->begin();
			CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->resize(newSize);
			CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->assign(newSize, *defaultPGM);
			*handleId = *reinterpret_cast<std::byte*>(static_cast<int>(CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->size() - *adjustSize));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(1) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		for ( int* index_handleId = new int(1); *index_handleId < CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->size(); index_handleId++) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : gernerateHandle(std::byte* sysThreadId)" << std::endl;
		return handleId;
	}
	void zinc::Epicentre::generateProgram(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : generateProgram(std::byte* sysThreadId)." << std::endl;
		auto handleId = new uint8_t(0);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Framework CLASS - DECLARE DEFINE INITIALISE." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_boot1_DEFINE_Framework(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_boot3_INITIALISE_Framework(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Framework CLASS - DECLARE DEFINE INITIALISE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started CLIB_LeftHemisphore_Framework_Global Meta-Data and Settings." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_create_CLIB_LeftHemisphore_Framework_Global_and_Settings(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_Global(sysThreadId)->stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
	    CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_Global(sysThreadId)->stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_Global(sysThreadId)->stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done CLIB_LeftHemisphore_Framework_Global Meta-Data and Settings." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started independent Generate." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Independent STRUCT(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot1_DEFINE_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_STRUCT_UserInput(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_STRUCT_UserInput(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Input(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_STRUCT_UserInput(sysThreadId);

		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot1_DEFINE_CLIB_LeftHemisphore_Framework_User_Output(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_User_Output(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Output(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_STRUCT_UserOutput(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Output(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_STRUCT_UserOutput(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Output(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_STRUCT_UserOutput(sysThreadId);

		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_STRUCT_UserAlgorithm(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_STRUCT_UserAlgorithm(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_User_Algorithm(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_STRUCT_UserAlgorithm(sysThreadId);

		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Input(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Input(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Input(sysThreadId)->dyn_REG_boot1_DEFINE_LeftHemishpore_STRUCT_Input(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Input(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_LeftHemishpore_STRUCT_Input(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Input(sysThreadId)->dyn_REG_boot3_INITIALISE_LeftHemishpore_STRUCT_Input(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));

		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Output(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Output(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Output(sysThreadId)->dyn_REG_boot1_DEFINE_LeftHemishpore_STRUCT_Output(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Output(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_LeftHemishpore_STRUCT_Output(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Output(sysThreadId)->dyn_REG_boot3_INITIALISE_LeftHemishpore_STRUCT_Output(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));

		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Concurrent(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Concurrent(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Concurrent(sysThreadId)->dyn_REG_boot1_DEFINE_Concurrent(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Concurrent(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_Concurrent(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Concurrent(sysThreadId)->dyn_REG_boot3_INITIALISE_Concurrent(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Independent STRUCT(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Application CLASS(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_create_CLIB_LeftHemisphore_Framework_Architecture(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Registers - DEFINE" << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Algorithms(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Algorithm(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Data(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture Registers - DEFINE." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Registers - SUBSTANTIATE." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Algorithms(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Algorithm(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Data(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture Registers - SUBSTANTIATE." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Registers - INITIALISE." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App(sysThreadId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Algorithms(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Algorithm(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Concurrent(sysThreadId));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Data(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Input(sysThreadId), CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Output(sysThreadId));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_Control(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture Registers - INITIALISE." << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture Application CLASS(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Program - INSTANTIATE." << std::endl;
		CLIB_LeftHemisphore_stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_isFLAG_INSTANTIATED(sysThreadId);
		CLIB_LeftHemisphore_stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_isFLAG_INSTANTIATED(sysThreadId);
		CLIB_LeftHemisphore_stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_isFLAG_INSTANTIATED(sysThreadId);

		auto BYTE = new std::byte{0x00};
		auto ULLONG = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(0));
		auto praiseId = new unsigned char();
		praiseId = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(0));
		auto bytes_Double = new unsigned char();
		bytes_Double = CLIB_LaunchQue_Framework_Global::stat_CONVERT_CLIB_LaunchQue_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, new double(0));
		auto boolValue = new bool();
		boolValue = new bool(true);

		zinc::MutexQue::endByUnlock(sysThreadId, handleId, ULLONG);
		unsigned char* tempF0 = zinc::MutexQue::generateHandle(sysThreadId);
		//zinc::MutexQue::generateProgram(sysThreadId);
		zinc::MutexQue::reInitialiseHandle(sysThreadId, handleId, BYTE);
		zinc::MutexQue::startByLock(sysThreadId, handleId, ULLONG);
		zinc::MutexQue::terminateProgram(sysThreadId, handleId);

		std::byte* tempC0 = zinc::LaunchQue::generateHandle(sysThreadId);
		//zinc::LaunchQue::generateProgram(sysThreadId);
		std::byte* tempC1 = zinc::LaunchQue::get_coreIdTolaunch(sysThreadId, BYTE);
		bool tempC2 = zinc::LaunchQue::get_FlagSTATEisActive(sysThreadId, BYTE, BYTE);
		bool tempC3 = zinc::LaunchQue::get_FlagSTATEofConcurrentCore(sysThreadId, BYTE, BYTE);
		bool tempC4 = zinc::LaunchQue::get_FlagisIdle(sysThreadId, BYTE, BYTE);
		bool tempC5 = zinc::LaunchQue::get_FlagSTATEofThreadToLaunch(sysThreadId, BYTE, BYTE);
		zinc::LaunchQue::reInitialiseHandle(sysThreadId, BYTE, BYTE);
		zinc::LaunchQue::set_FlagSTATEofConcurrentCore(sysThreadId, BYTE, BYTE, boolValue);
		zinc::LaunchQue::terminateProgaram(sysThreadId);
		zinc::LaunchQue::threadRequestlaunch(sysThreadId, BYTE, BYTE);
		zinc::LaunchQue::threadEnd(sysThreadId, BYTE, BYTE);
/*
		std::byte* tempE0 = zinc::Epicentre::gernerateHandle(sysThreadId);
		//zinc::Epicentre::generateProgram(sysThreadId);
		unsigned char* tempE1 = zinc::Epicentre::get_Output(sysThreadId, BYTE, praiseId);
		bool tempE2 = zinc::Epicentre::get_FLAG_isPrimed(sysThreadId, BYTE);
		bool tempE4 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerInputReceive(sysThreadId, BYTE);
		bool tempE5 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerOutputSend(sysThreadId, BYTE);
		unsigned char* tempE6 = zinc::Epicentre::get_MetaData_PraiseEventId(sysThreadId, BYTE);
		zinc::Epicentre::set_InputItemsFor_praise0(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
		zinc::Epicentre::set_InputItemsFor_praise1(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
		zinc::Epicentre::set_InputItemsFor_praise2(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
		zinc::Epicentre::set_InputItemsFor_praise3(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
		zinc::Epicentre::set_MetaData_PraiseEventId(sysThreadId, BYTE, praiseId);
		zinc::Epicentre::reInitialiseHandle(sysThreadId, BYTE, BYTE, BYTE);
		zinc::Epicentre::terminateProgram(sysThreadId);
		*/
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Program - INSTANTIATE." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Program - LAUNCH." << std::endl;
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId, reinterpret_cast<std::byte*>(handleId), CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting Program - LAUNCH." << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "        ,     \\      /      ," << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "       / \\    )\\ __ /(     / \\ " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "      /   \\   (_\\  /_)    /   \\ " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "____ / ____\\__ \\@  @/ ___/_____\\_____" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|              |\\../|               |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|               \\VV/                |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|         MIT Epicentre .dll         |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|___________________________________|" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|    / \\ /        \\\\        \\ /\\    |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|  /    V          ))        V   \\  |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|/                //               \\|"  << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "`                 V                 '" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : generateProgram(std::byte* sysThreadId)." << std::endl;
	}
	unsigned char* zinc::Epicentre::get_Output(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytes_praiseId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : get_Output(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytes_praiseId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		auto result = new unsigned char();
		auto sampleOutput = new std::list<zinc::Object*>;
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
			sampleOutput->resize(2);
			auto tempDEFAULT_Output = *sampleOutput->begin();
			auto tempSTRUCT_Output = CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, 0)->dyn_STRUCT_get_CLIB_LeftHemisphore_Framework_Output(sysThreadId);
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_pop_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Output(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			tempSTRUCT_Output = CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Output_at_ItemSideToREAD_For_doubleBufferOutput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			sampleOutput->assign(0, reinterpret_cast<class zinc::Object*>(zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytes_praiseId)));
			switch (*zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytes_praiseId)) {
			case 0: {
				objOutputSUBSET_praise0 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Output_praise0*>(*tempSTRUCT_Output->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Output_Subset(sysThreadId)->begin());
				sampleOutput->assign(1, reinterpret_cast<class zinc::Object*>(zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, objOutputSUBSET_praise0->dyn_REG_get_CLIB_LeftHemisphore_STRUCT_Output_praise0_Value(sysThreadId))));
				break;
			}
			case 1: {
				objOutputSUBSET_praise1 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Output_praise1*>(*tempSTRUCT_Output->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Output_Subset(sysThreadId)->begin());
				sampleOutput->assign(1, reinterpret_cast<class zinc::Object*>(zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, objOutputSUBSET_praise1->dyn_REG_get_CLIB_LeftHemisphore_STRUCT_Output_praise1_Value(sysThreadId))));
				break;
			}
			case 2: {
				objOutputSUBSET_praise2 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Output_praise2*>(*tempSTRUCT_Output->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Output_Subset(sysThreadId)->begin());
				sampleOutput->assign(1, reinterpret_cast<class zinc::Object*>(zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, objOutputSUBSET_praise2->dyn_REG_get_CLIB_LeftHemisphore_STRUCT_Output_praise2_Value(sysThreadId))));
				break;
			}
			case 3: {
				objOutputSUBSET_praise3 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Output_praise3*>(*tempSTRUCT_Output->dyn_REG_get_ptr_Item_Of_ptr_CLIB_LeftHemisphore_STRUCT_Output_Subset(sysThreadId)->begin());
				sampleOutput->assign(1, reinterpret_cast<class zinc::Object*>(zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, objOutputSUBSET_praise3->dyn_REG_get_CLIB_LeftHemisphore_STRUCT_Output_praise3_Value(sysThreadId))));
				break;
			}
			}
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(2) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		result = CLIB_LeftHemisphore_Framework_Global::stat_APP_CONVERT_CLIB_SystemBus_Framework_Global_VUALUEofOBJ_To_MsbByteArray(sysThreadId, reinterpret_cast<zinc::Object*>(sampleOutput)); 
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : generateProgram(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytes_praiseId)." << std::endl;
		return result;
	}
	bool zinc::Epicentre::get_FLAG_isPrimed(std::byte* sysThreadId, std::byte* handleId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : get_FLAG_isINITIALISED(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		bool* result = new bool(false);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			for (auto* concurrentThreadId = new std::byte{0x00}; *concurrentThreadId < static_cast<std::byte>(CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->size()); concurrentThreadId++) {
				auto temp = CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->begin();
				std::advance(temp, std::to_integer<std::uint8_t>(*concurrentThreadId));
				if (*temp == false) {
					*result = false;
					break;
				}
			}
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(3) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : get_FLAG_isINITIALISED(sysThreadId)." << std::endl;
		return result;
	}
	bool zinc::Epicentre::get_FLAG_isStackLoaded_ServerInputReceive(std::byte* sysThreadId, std::byte* handleId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : get_FLAG_isStackLoaded_ServerInputReceive(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		auto temp = new bool(true);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			*temp = CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_get_Item_FLAG_isLoaded_Stack_InputAction(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(4) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : get_FLAG_isStackLoaded_ServerInputReceive(sysThreadId)." << std::endl;
		return *temp;
	}
	bool zinc::Epicentre::get_FLAG_isStackLoaded_ServerOutputSend(std::byte* sysThreadId, std::byte* handleId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : get_FLAG_isStackLoaded_ServerOutputSend(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		auto temp = new bool(true);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			*temp = CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_get_Item_FLAG_isLoaded_Stack_OutputSend(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(5) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : get_FLAG_isStackLoaded_ServerOutputSend(sysThreadId)." << std::endl;
		return *temp;
	}
	unsigned char* zinc::Epicentre::get_MetaData_PraiseEventId(std::byte* sysThreadId, std::byte* handleId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : get_MetaData_PraiseEventId(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		auto result = new unsigned char();
		auto temp = new uint64_t(ULLONG_MAX);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			*temp = *CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Output_at_ItemSideToREAD_For_doubleBufferOutput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Output_praiseEventId(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(6) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));

		}
		result = zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, temp);
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : get_MetaData_PraiseEventId(sysThreadId)." << std::endl;
		return result;
	}
	unsigned char* zinc::Epicentre::get_PGM_HandleId_For_MutexQue_At_InputStackBuffer(std::byte* sysThreadId, std::byte* handleId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : get_MetaData_PraiseEventId(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		auto result = new unsigned char();
		auto temp = new uint64_t(ULLONG_MAX);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			*temp = *CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Output_at_ItemSideToREAD_For_doubleBufferOutput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Output_praiseEventId(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(7) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		result = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId));
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : get_MetaData_PraiseEventId(sysThreadId)." << std::endl;
		return result;
	}
	unsigned char* zinc::Epicentre::get_PGM_HandleId_For_MutexQue_At_OutputStackBuffer(std::byte* sysThreadId, std::byte* handleId) {
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		auto result = new unsigned char();
		auto temp = new uint64_t(ULLONG_MAX);
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			*temp = *CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Output_at_ItemSideToREAD_For_doubleBufferOutput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_REG_get_ptr_CLIB_LeftHemisphore_STRUCT_Output_praiseEventId(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(8) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_extraction));
		}
		result = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId));
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		return result;
	}
	void zinc::Epicentre::set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Input_Subset(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
			objInputSUBSET_praise0 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Input_praise0*>(CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))));
			objInputSUBSET_praise0->dyn_REG_set_Item_Input_praise0_valueA(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_A));
			objInputSUBSET_praise0->dyn_REG_set_Item_Input_praise0_valueB(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_B));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_flip_CLIB_LeftHemisphore_Framework_App_Data_Control_REG_Input_DoubleBuffer(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_set_ptr_FLAG_isLoaded_Stack_InputAction(sysThreadId, true);
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(9) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
	}
	void zinc::Epicentre::set_InputItemsFor_praise1(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Input_Subset(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
			objInputSUBSET_praise1 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Input_praise1*>(CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))));
			objInputSUBSET_praise1->dyn_REG_set_Item_Input_praise1_valueA(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_A));
			objInputSUBSET_praise1->dyn_REG_set_Item_Input_praise1_valueB(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_B));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_flip_CLIB_LeftHemisphore_Framework_App_Data_Control_REG_Input_DoubleBuffer(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_set_ptr_FLAG_isLoaded_Stack_InputAction(sysThreadId, true);
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(9) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
	}
	void zinc::Epicentre::set_InputItemsFor_praise2(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Input_Subset(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
			objInputSUBSET_praise2 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Input_praise2*>(CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))));
			objInputSUBSET_praise2->dyn_REG_set_Item_Input_praise2_valueA(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_A));
			objInputSUBSET_praise2->dyn_REG_set_Item_Input_praise2_valueB(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_B));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_flip_CLIB_LeftHemisphore_Framework_App_Data_Control_REG_Input_DoubleBuffer(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_set_ptr_FLAG_isLoaded_Stack_InputAction(sysThreadId, true);
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(9) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
	}
	void zinc::Epicentre::set_InputItemsFor_praise3(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Input_Subset(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
			objInputSUBSET_praise3 = reinterpret_cast<zinc::CLIB_LeftHemisphore_STRUCT_Input_praise3*>(CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))));
			objInputSUBSET_praise3->dyn_REG_set_Item_Input_praise3_valueA(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_A));
			objInputSUBSET_praise3->dyn_REG_set_Item_Input_praise3_valueB(sysThreadId, zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId, bytesValue_B));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_flip_CLIB_LeftHemisphore_Framework_App_Data_Control_REG_Input_DoubleBuffer(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->dyn_REG_set_ptr_FLAG_isLoaded_Stack_InputAction(sysThreadId, true);
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(9) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : set_InputItemsFor_praise0(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId, unsigned char* bytesValue_A, unsigned char* bytesValue_B)" << std::endl;
	}
	void zinc::Epicentre::set_MetaData_PraiseEventId(std::byte* sysThreadId, std::byte* handleId, unsigned char* bytesPraiseId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : set_MetaData_PraiseEventId(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Input_Subset(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)))->dyn_REG_set_ptr_CLIB_LeftHemisphore_STRUCT_Input_praiseEventId(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(13) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)), reinterpret_cast<uint8_t*>(handleId), CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId, bytesPraiseId));
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : set_MetaData_PraiseEventId(sysThreadId)." << std::endl;
	}
	void zinc::Epicentre::reInitialiseHandle(std::byte* sysThreadId, std::byte* handleId, std::byte* NUMBER_OF_TASK_THREADS, std::byte* NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : reInitialiseHandle(sysThreadId)." << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			CLIB_LeftHemisphore_Framework_Global::stat_REG_set_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId, reinterpret_cast<uint8_t*>(NUMBER_OF_TASK_THREADS));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Algorithms(sysThreadId)->dyn_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Algorithm(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_REG_boot3_REINITIALISE_CLIB_LeftHemisphore_Framework_App_Execute_ListOf_Threads(sysThreadId, handleId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
			zinc::LaunchQue::reInitialiseHandle(sysThreadId, handleId, NUMBER_OF_TASK_THREADS);
			zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<std::byte*>( NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS));
			zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<std::byte*>( NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS));
			zinc::MutexQue::reInitialiseHandle(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<std::byte*>(*reinterpret_cast<uint8_t*>(*NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS) + *reinterpret_cast<uint8_t*>(*NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS) + *reinterpret_cast<uint8_t*>(NUMBER_OF_TASK_THREADS)));
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(14) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
			zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : reInitialiseHandle(sysThreadId)." << std::endl;
	}
	void zinc::Epicentre::terminateProgram(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : terminateProgram(sysThreadId)." << std::endl;
		for ( int* index_handleId = new int(1); *index_handleId < CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->size(); index_handleId++) {
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		}
		if (!CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0)) {
			delete stat_CLASS_CLIB_LeftHemisphore_Framework;
			delete stat_REG_flag_CLIB_LeftHemisphore_array_isINSTANTIATED;
			delete objInputSUBSET_praise0;
			delete objInputSUBSET_praise1;
			delete objInputSUBSET_praise2;
			delete objInputSUBSET_praise3;
			delete objOutputSUBSET_praise0;
			delete objOutputSUBSET_praise1;
			delete objOutputSUBSET_praise2;
			delete objOutputSUBSET_praise3;
		}
		else {
			CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(15) = !CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) ;
			CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId);
		}
		for (int* index_handleId = new int(1); *index_handleId < CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(sysThreadId)->size(); index_handleId++) {
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerOutputSend(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_extraction));
			zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(index_handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : terminateProgram(sysThreadId)." << std::endl;
	}
// private.
	void zinc::Epicentre::stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, uint8_t* handleId, uint64_t* praiseId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, std::byte* handleId, unsigned char* bytesPraiseId)" << std::endl;
		zinc::MutexQue::startByLock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, handleId))->dyn_REG_set_ptr_CLIB_LeftHemisphore_STRUCT_Input_praiseEventId(sysThreadId, praiseId);
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_REG_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Input_at_ItemSideToWRITE_For_doubleBufferInput(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, handleId))->dyn_APP_select_And_Set_LeftHemishpore_STRUCT_Input_Subset(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, handleId), praiseId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_StartPraise(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, std::byte* handleId, unsigned char* bytesPraiseId)" << std::endl;
	}
	void zinc::Epicentre::stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, uint8_t* handleId, uint64_t* praiseId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: zinc : Epicentre : stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, std::byte* handleId, unsigned char* bytesPraiseId)" << std::endl;
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_Epicentre_MetaData(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_MetaData_injection));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_flip_CLIB_LeftHemisphore_Framework_App_Data_Control_REG_Input_DoubleBuffer(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId))->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Data(sysThreadId)->dyn_CLASS_get_ptr_dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App_Data_Control(sysThreadId)->app_FUNCT_push_CLIB_LeftHemisphore_Framework_App_Data_Control_STACK_Of_Input(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, reinterpret_cast<uint8_t*>(handleId)));
		zinc::MutexQue::endByUnlock(sysThreadId, CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_LeftHemisphore_Framework_App(sysThreadId)->dyn_CLASS_get_ptr_Execute(sysThreadId)->dyn_PGM_get_HandleId_For_CLIB_MutexQue_ServerInputReceive(sysThreadId)), reinterpret_cast<unsigned char*>(accessId_Epicentre_injection));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: zinc : Epicentre : stat_app_do_CLIB_LeftHemisphore_STRUCT_Input_EndPraise(std::byte* sysThreadId, CLIB_LeftHemisphore_Framework* obj, std::byte* handleId, unsigned char* bytesPraiseId)" << std::endl;
	}
	void zinc::Epicentre::CLIB_LeftHemisphore_stat_app_FUNCT_Calc_IsAllINSTANTIATED(std::byte* sysThreadId) {
		CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) = false;
		for (int memberFunctionId = 1; memberFunctionId < sizeof(*CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)); memberFunctionId++) {
			if (CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(memberFunctionId)) {
				CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(0) = CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(memberFunctionId);
				break;
			}
		}
		for (int index = 0; index < sizeof(*CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)); index++) {
			std::cout << CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->at(index);
		}
	}
	void zinc::Epicentre::CLIB_LeftHemisphore_stat_CLASS_boot1_DEFINE_Framework(std::byte* sysThreadId)
	{
		stat_CLASS_CLIB_LeftHemisphore_Framework = nullptr;
	}
	void zinc::Epicentre::CLIB_LeftHemisphore_stat_CLASS_boot3_INITIALISE_Framework(std::byte* sysThreadId) {
		stat_CLASS_CLIB_LeftHemisphore_Framework = new std::list<zinc::CLIB_LeftHemisphore_Framework*>();
		while (stat_CLASS_CLIB_LeftHemisphore_Framework == nullptr) {}
	}
	zinc::CLIB_LeftHemisphore_Framework* zinc::Epicentre::CLIB_LeftHemisphore_stat_CLASS_get_ptr_CLIB_LeftHemisphore_Framework(std::byte* sysThreadId, uint8_t* handleId) {
		auto temp = stat_CLASS_CLIB_LeftHemisphore_Framework->begin();
		std::advance(temp, *handleId);
		return *temp;
	}
	std::list<zinc::CLIB_LeftHemisphore_Framework*>* zinc::Epicentre::CLIB_LeftHemisphore_stat_CLASS_get_List_Of_ptr_CLIB_LeftHemisphore_Framework(std::byte* sysThreadId) {
		return stat_CLASS_CLIB_LeftHemisphore_Framework;
	}
	void zinc::Epicentre::CLIB_LeftHemisphore_stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_isFLAG_INSTANTIATED(std::byte* sysThreadId)
	{
		stat_REG_flag_CLIB_LeftHemisphore_array_isINSTANTIATED = nullptr;
	}
	void zinc::Epicentre::CLIB_LeftHemisphore_stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_isFLAG_INSTANTIATED(std::byte* sysThreadId) {
		stat_REG_flag_CLIB_LeftHemisphore_array_isINSTANTIATED = new std::array<bool, 16>();
		for (int index = 0; index < sizeof(*CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)); index++) {
			auto temp = CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->begin();
			std::advance(temp, index);
			*temp = true;
		}
	}
	void zinc::Epicentre::CLIB_LeftHemisphore_stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_isFLAG_INSTANTIATED(std::byte* sysThreadId) {
		for (int index = 0; index < sizeof(*CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)); index++) {
			auto temp = CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(sysThreadId)->begin();
			std::advance(temp, index);
			*temp = true;
		}
	}
	std::array<bool, 16>* zinc::Epicentre::CLIB_LeftHemisphore_stat_REG_get_flag_CLIB_LeftHemisphore_array_isINSTANTIATED(std::byte* sysThreadId) {
		return stat_REG_flag_CLIB_LeftHemisphore_array_isINSTANTIATED;
	}