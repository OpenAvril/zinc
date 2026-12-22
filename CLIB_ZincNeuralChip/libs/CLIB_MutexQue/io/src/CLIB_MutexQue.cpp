#include "../../../CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../../include/CLIB_MutexQue_Framework.h"
#include "../../include/CLIB_MutexQue_Framework_App.h"
#include "../../include/CLIB_MutexQue_Framework_App_Control.h"
#include "../include/CLIB_MutexQue_Framework_Global.h"
#include <cstdint>
#include <iostream>
#include <limits.h>
	static std::list<zinc::CLIB_MutexQue_Framework*>* stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_of_ptr_MutexQue;
	static std::array<bool, 6>* stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED;
// public.
	void zinc::MutexQue::endByUnlock(std::byte* sysThreadId, unsigned char* handleId, unsigned char* ACCESS_ID) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : unlock(sysThreadId)" << std::endl;
		if (!CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0)) {
			CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId))->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_APP_FUNCT_write_End(sysThreadId, zinc::MutexQue::CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId)), CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, ACCESS_ID));
			CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId))->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App_Control(sysThreadId)->dyn_REG_set_FLAG_CLIB_MutexQue_Framework_App_Control_isWriteEndThreadRELASE_REMAINING(sysThreadId, true);
			CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId))->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App_Control(sysThreadId)->dyn_REG_set_FLAG_CLIB_MutexQue_Framework_App_Control_isWriteStartThreadRELASE_REMAINING(sysThreadId, true);
		}
		else {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(1) = !CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0);
			CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(sysThreadId);
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : unlock(sysThreadId)" << std::endl;
	}
	unsigned char* zinc::MutexQue::generateHandle(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : generateHandle(sysThreadId)" << std::endl;
		auto handleId = new unsigned char();
		if (!CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0)) {
			CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->resize(CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->size()+1);
			CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->assign(CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->size(), *CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->begin());
			auto temp = reinterpret_cast<uint64_t*>(CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->size() - 1);
			*handleId = *CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_VUALUEofMsbUnsignedLongLong_to_ByteArray(sysThreadId, temp);
		}
		else {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(2) = !CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0);
			CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(sysThreadId);
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : generateHandle(sysThreadId)" << std::endl;
		return handleId;
	}
	void zinc::MutexQue::generateProgram(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : generateProgram(sysThreadId)" << std::endl;
		CLIB_MutexQue_stat_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId);
	 	CLIB_MutexQue_stat_REG_boot3_INITIALISE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId);
	 	CLIB_MutexQue_stat_PGM_boot1_DEFINECLIB_MutexQue_array_of_ptr_Framework(sysThreadId);
		CLIB_MutexQue_stat_PGM_boot3_INITIALISE_CLIB_MutexQue_array_of_ptr_Framework(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : generateProgram(sysThreadId)" << std::endl;

	}
	void zinc::MutexQue::reInitialiseHandle(std::byte* sysThreadId, unsigned char* handleId, unsigned char* MAX_NUMBER_OF_THREADS_FOR_ACCESS) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : reInitialiseHandle(sysThreadId)" << std::endl;
		if (!CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0)) {
			auto temp = CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->begin();
			std::advance(temp, *CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId));
			class zinc::CLIB_MutexQue_Framework* tempObj = *temp;
			tempObj->dyn_CLASS_get_ptr_CLIB_MutexQue_Global(sysThreadId)->dyn_REG_boot3_REINITIALISE_CLIB_MutexQue_Global_MAX_NUMBER_OF_THREADS_FOR_ACCESS_ID(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, MAX_NUMBER_OF_THREADS_FOR_ACCESS));
			tempObj->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App_Control(sysThreadId)->dyn_REG_boot3_REINITIALISE_CLIB_MutexQue_Framework_App_Control_For_New_Access_Count(sysThreadId, tempObj);
		}
		else {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(3) = !CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0);
			CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(sysThreadId);
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : reInitialiseHandle(sysThreadId)" << std::endl;
	}
	void zinc::MutexQue::startByLock(std::byte* sysThreadId, unsigned char* handleId, unsigned char* ACCESS_ID) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : lock(sysThreadId)" << std::endl;
			if (!CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0)) {
			CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId))->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_APP_FUNCT_write_Start(sysThreadId, zinc::MutexQue::CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, handleId)), CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_MsbByteArray_To_VUALUEofMsbunsignedLongLong(sysThreadId, ACCESS_ID));
		}
		else {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(4) = !CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0);
			CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(sysThreadId);
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : lock(sysThreadId)" << std::endl;
	}
	void zinc::MutexQue::terminateProgram(std::byte* sysThreadId)	{
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : terminateProgram(sysThreadId)" << std::endl;
		if (!CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0)) {
			delete stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_of_ptr_MutexQue;
			delete stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED;
		}
		else {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(5) = !CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0);
			CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(sysThreadId);
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : terminateProgram(sysThreadId)" << std::endl;
	}
// private.
	void zinc::MutexQue::CLIB_MutexQue_App_FUNCT_generate_Program(std::byte* sysThreadId) {
		auto handleId = new uint64_t(0);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_App_FUNCT_generate_Program(sysThreadId)" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started CLIB_OpenEpiCentre_Global Meta-Data and Settings" << std::endl;
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_create_CLIB_MutexQue_Global_and_Settings(sysThreadId);
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_MutexQue_Global(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_MutexQue_Global(sysThreadId);
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_MutexQue_Global(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_Global(sysThreadId);
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_MutexQue_Global(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_MutexQue_Global(sysThreadId);
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done CLIB_OpenEpiCentre_Global Meta-Data and Settings" << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Independent STRUCT(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Independent STRUCT(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE" << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture Application CLASS(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE" << std::endl;
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_create_CLIB_MutexQue_Architecture(sysThreadId);

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Registers - DEFINE" << std::endl;
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App_Control(sysThreadId)->dyn_REG_boot1_DEFINE_CLIB_MutexQue_Framework_App_Control(sysThreadId, CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Registers - DEFINE" << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Registers - SUBSTANTIATE" << std::endl;
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App_Control(sysThreadId)->dyn_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_Framework_App_Control(sysThreadId,CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Registers - SUBSTANTIATE" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Registers - INITIALISE" << std::endl;
		CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App(sysThreadId)->dyn_CLASS_get_ptr_CLIB_MutexQue_App_Control(sysThreadId)->dyn_REG_boot3_INITIALISE_CLIB_MutexQue_Framework_App_Control(sysThreadId,CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId, handleId));
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Registers - INITIALISE" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture Application CLASS(s) - DECLARE DEFINE INITIALISE, Registers - DECLARE SUBSTANTIATE INITIALISE" << std::endl;

		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: started Architecture array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED REG - DECLARE DEFINE INITIALISE" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: done Architecture array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED REG - DECLARE DEFINE INITIALISE" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "        ,     \\      /      ," << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "       / \\    )\\ __ /(     / \\ " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "      /   \\   (_\\  /_)    /   \\ " << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "____ / ____\\__ \\@  @/ ___/_____\\_____" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|              |\\../|               |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|               \\VV/                |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|     MIT Custom Mutex Que .dll      |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|___________________________________|" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|    / \\ /        \\\\        \\ /\\    |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|  /    V          ))        V   \\  |" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "|/                //               \\|"  << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "`                 V                 '" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << "" << std::endl;
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_App_FUNCT_generate_Program(sysThreadId)" << std::endl;
	}
	bool zinc::MutexQue::CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(std::byte* sysThreadId) {
		CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0) = false;
		for(int index = 1; index < CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->size(); index++) {
			if (CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(index)) {
				CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0) = CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(index);
				break;
			}
		}
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= bool : CLIB_MutexQue_stat_APP_FUNCT_Calc_IsAllINSTANTIATED(sysThreadId)" << std::endl;
		return CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(0);
	}
	void zinc::MutexQue::CLIB_MutexQue_stat_PGM_boot1_DEFINECLIB_MutexQue_array_of_ptr_Framework(std::byte* sysThreadId) {
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_PGM_boot1_DEFINECLIB_MutexQue_array_of_ptr_Framework(sysThreadId)" << std::endl;
		stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_of_ptr_MutexQue = nullptr;
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_PGM_boot1_DEFINECLIB_MutexQue_array_of_ptr_Framework(sysThreadId)" << std::endl;
	}
	void zinc::MutexQue::CLIB_MutexQue_stat_PGM_boot3_INITIALISE_CLIB_MutexQue_array_of_ptr_Framework(std::byte* sysThreadId) {
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_PGM_boot3_INITIALISECLIB_MutexQue_array_of_ptr_Framework(sysThreadId)" << std::endl;
		stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_of_ptr_MutexQue = new std::list<CLIB_MutexQue_Framework*>();
		CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(sysThreadId)->resize(1);
		CLIB_MutexQue_App_FUNCT_generate_Program(sysThreadId);
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_PGM_boot3_INITIALISECLIB_MutexQue_array_of_ptr_Framework(sysThreadId)" << std::endl;
	}
	void zinc::MutexQue::CLIB_MutexQue_stat_boot1_DEFINECLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId) {
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_boot1_DEFINECLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)" << std::endl;
		stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED = nullptr;
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_boot1_DEFINECLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)" << std::endl;
	}
	void zinc::MutexQue::CLIB_MutexQue_stat_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId) {
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)" << std::endl;
		stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED = new std::array<bool, 6>();
		for (int memberFunctionId = 0; memberFunctionId < static_cast<int>(CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->size()); memberFunctionId++) {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(memberFunctionId) = true;
		}
		std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)" << std::endl;
	}
	void zinc::MutexQue::CLIB_MutexQue_stat_REG_boot3_INITIALISE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId) {
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: entered LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_REG_boot3_INITIALISE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)" << std::endl;
		for (int memberFunctionId = 0; memberFunctionId < static_cast<int>(CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->size()); memberFunctionId++) {
			CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)->at(memberFunctionId) = true;
		}
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: exiting LIB :: CLIB : CLIB_MutexQue : CLIB_MutexQue_stat_REG_boot3_INITIALISE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(sysThreadId)" << std::endl;
	}
	std::array<bool, 6>* zinc::MutexQue::CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId) {
		return stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_ofCLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED;
	}
	std::list<zinc::CLIB_MutexQue_Framework*>* zinc::MutexQue::CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(std::byte* sysThreadId) {
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= std::list<void*>* : CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_MutexQue(sysThreadId)." << std::endl;
		return stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_of_ptr_MutexQue;
	}
	zinc::CLIB_MutexQue_Framework* zinc::MutexQue::CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(std::byte* sysThreadId, uint64_t* handleId)	{
		auto temp = stat_REG_ptr_CLIB_MutexQueCLIB_MutexQue_array_of_ptr_MutexQue->begin();
		std::advance(temp, *handleId);
	 	std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: <= class : CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(sysThreadId)." << std::endl;
		return static_cast<zinc::CLIB_MutexQue_Framework*>(*temp);
	}