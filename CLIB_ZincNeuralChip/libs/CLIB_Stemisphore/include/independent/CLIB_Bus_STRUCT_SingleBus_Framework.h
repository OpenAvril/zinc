#ifndef CLIB_BUS_STRUCT_SINGLEBUS_FRAMEWORK_H
#define CLIB_BUS_STRUCT_SINGLEBUS_FRAMEWORK_H
#include "CLIB_Bus_STRUCT_SingleBus_Framework_App.h"
#include <cstddef>
namespace zinc {
    class CLIB_Bus_STRUCT_SingleBus_Framework {
    public:
        CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        virtual ~CLIB_Bus_STRUCT_SingleBus_Framework();
        void dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot1_DEFINE(std::byte* sysThreadId);
        void dyn_APP_CLIB_Bus_STRUCT_SingleBus_STRUCT_boot3_INITIALISE(std::byte* sysThreadId);
        CLIB_Bus_STRUCT_SingleBus_Framework_App* dyn_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId);
        void dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        void dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        void dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        static void stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
        static void stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework(std::byte* sysThreadId);
    private:
        static CLIB_Bus_STRUCT_SingleBus_Framework_App* stat_CLASS_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App;
        static void stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId);
        static CLIB_Bus_STRUCT_SingleBus_Framework_App* pr_stat_CLASS_get_ptr_CLIB_Bus_STRUCT_SingleBus_Framework_App(std::byte* sysThreadId);
    };
}
#endif