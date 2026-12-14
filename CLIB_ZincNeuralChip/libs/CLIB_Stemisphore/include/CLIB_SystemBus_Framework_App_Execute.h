#ifndef CLIB_SystemBus_CLIB_SystemBus_FRAMEWORK_APP_EXECUTE_H
#define CLIB_SystemBus_CLIB_SystemBus_FRAMEWORK_APP_EXECUTE_H
#include "independent/CLIB_Bus_STRUCT_SingleBus_Framework.h"
#include <cstddef>
#include <cstdint>
#include <list>
namespace zinc {
    class CLIB_SystemBus_Framework_App_Execute {
    public:
        CLIB_SystemBus_Framework_App_Execute(std::byte* sysThreadId);
        virtual ~CLIB_SystemBus_Framework_App_Execute();
        void dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
        void dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
        void dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
        void dyn_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId);
        void dyn_PGM_boot4_INSTANTIATE_CLIB_SystemBus_Framework_Execute_PGMs(std::byte* sysThreadId);
        std::list<class zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* dyn_PGM_get_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId);
        uint64_t* dyn_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(std::byte* sysThreadId);
        static void stat_CLASS_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
        static void stat_REG_boot0_DECLARE_CLIB_SystemBus_Framework_Execute(std::byte* sysThreadId);
    private:
        static uint64_t* stat_PGM_CLIB_MutexQue_Of_Stemisphore;
        static std::list<class zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* stat_PGM_CLIB_List_Of_Busses;
        static void stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId);
        static void stat_PGM_boot1_DEFINE_CLIB_SystemBus_Framework_Execute_MutexQue_Of_Stemisphore(std::byte* sysThreadId);
        static void stat_PGM_boot3_INITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId);
        static void stat_PGM_boot3_INITIALISE_CLIB_MutexQue_Of_Stemisphore(std::byte* sysThreadId);
        static void stat_PGM_boot4_INSTANTIATE_CLIB_SystemBus_Framework_Execute_PGMs(std::byte* sysThreadId);
        static void stat_PGM_boot3_REINITIALISE_CLIB_SystemBus_Framework_Execute_List_Of_Busses(std::byte* sysThreadId);
        static std::list<class zinc::CLIB_Bus_STRUCT_SingleBus_Framework*>* stat_REG_get_CLIB_SystemBus_Framework_Execute_Item_On_List_Of_Busses(std::byte* sysThreadId);
        static uint64_t* stat_REG_get_PGM_CLIB_MutexQue_Of_Stemisphore(std::byte* sysThreadId);
    };
};
#endif //CLIB_SystemBus_CLIB_SystemBus_FRAMEWORK_APP_EXECUTE_H
