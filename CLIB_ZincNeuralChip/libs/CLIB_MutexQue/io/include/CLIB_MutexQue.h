#ifndef CLIB_PACKAGE_MUTEXQUE_H
#define CLIB_PACKAGE_MUTEXQUE_H
#include "../../include/CLIB_MutexQue_Framework.h"
#include <cstddef>
#include <array>
#include <list>
extern "C" {
    namespace zinc {
        class MutexQue {
        public:
            static void endByUnlock(std::byte* sysThreadId, unsigned char* handleId, unsigned char* ACCESS_ID);
            static unsigned char* generateHandle(std::byte* sysThreadId);
            static void generateProgram(std::byte* sysThreadId);
            static void reInitialiseHandle(std::byte* sysThreadId, unsigned char* handleId, unsigned char* MAX_NUMBER_OF_THREADS_FOR_ACCESS);
            static void startByLock(std::byte* sysThreadId, unsigned char* handleId, unsigned char* ACCESS_ID);
            static void terminateProgram(std::byte* sysThreadId);
        private:
            static void CLIB_MutexQue_App_FUNCT_generate_Program(std::byte* sysThreadId);
            static bool CLIB_MutexQue_stat_App_Calc_isMemberFunctionINSTANTIATED(std::byte* sysThreadId);
            static void CLIB_MutexQue_stat_PGM_boot1_DEFINECLIB_MutexQue_array_of_ptr_Framework(std::byte* sysThreadId);
            static void CLIB_MutexQue_stat_PGM_boot3_INITIALISE_CLIB_MutexQue_array_of_ptr_Framework(std::byte* sysThreadId);
            static void CLIB_MutexQue_stat_boot1_DEFINECLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId);
            static void CLIB_MutexQue_stat_REG_boot2_SUBSTANTIATE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId);
            static void CLIB_MutexQue_stat_REG_boot3_INITIALISE_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId);
            static std::array<bool, 6>* CLIB_MutexQue_stat_REG_get_CLIB_MutexQue_array_of_isMemberFunctionINSTANTIATED(std::byte* sysThreadId);
            static std::list<CLIB_MutexQue_Framework*>* CLIB_MutexQue_stat_PGM_getCLIB_MutexQue_array_of_ptr_CLIB_MutexQue(std::byte* sysThreadId);
            static CLIB_MutexQue_Framework* CLIB_MutexQue_stat_PGM_get_ptr_CLIB_MutexQue(std::byte* sysThreadId, uint64_t* handleId);
        };
    }
}
#endif
