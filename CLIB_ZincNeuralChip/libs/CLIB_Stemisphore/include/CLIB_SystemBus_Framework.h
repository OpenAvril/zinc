#ifndef CLIB_SYSTEMBUS_FRAMEWORK_H
#define CLIB_SYSTEMBUS_FRAMEWORK_H
#include "CLIB_SystemBus_Framework_App.h"
#include "../io/include/CLIB_SystemBus_Framework_Global.h"
#include <cstddef>
namespace zinc {
    class CLIB_SystemBus_Framework {
    public:
        CLIB_SystemBus_Framework(std::byte* sysThreadId);
        virtual ~CLIB_SystemBus_Framework();
        void dyn_APP_CLIB_SystemBus_Framework_create_Architecture(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj);
        void dyn_APP_CLIB_SystemBus_Framework_create_Global_and_Settings(std::byte* sysThreadId);
        void dyn_APP_CLIB_SystemBus_STRUCT_boot1_DEFINE(std::byte* sysThreadId);
        void dyn_APP_CLIB_SystemBus_STRUCT_boot3_INITIALISE(std::byte* sysThreadId);
        CLIB_SystemBus_Framework_App* dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App(std::byte* sysThreadId);
        CLIB_SystemBus_Framework_Global* dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId);
        CLIB_Bus_STRUCT_SingleBus_Framework* dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId);
        void dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework(std::byte* sysThreadId);
        void dyn_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId);
        void dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework(std::byte* sysThreadId);
        void dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework(std::byte* sysThreadId);
        void dyn_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj);
        static void stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework(std::byte* sysThreadId);
    private:
        static CLIB_SystemBus_Framework_App* stat_CLASS_ptr_CLIB_SystemBus_Framework_App;
        static CLIB_SystemBus_Framework_Global* stat_CLASS_ptr_CLIB_SystemBus_Framework_Global;
        static CLIB_Bus_STRUCT_SingleBus_Framework* stat_STRUCT_CLIB_SystemBus_SingleBus;
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId);
        static CLIB_SystemBus_Framework_App* stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App(std::byte* sysThreadId);
        static CLIB_SystemBus_Framework_Global* stat_CLASS_get_ptr_CLIB_SystemBus_Framework_Global(std::byte* sysThreadId);
        static CLIB_Bus_STRUCT_SingleBus_Framework* stat_CLASS_get_ptr_CLIB_SystemBus_Framework_STRUCT_SingleBus(std::byte* sysThreadId);

    };
}
#endif