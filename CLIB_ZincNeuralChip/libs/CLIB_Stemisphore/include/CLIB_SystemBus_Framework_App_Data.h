#ifndef CLIB_SYSTEMBUS_FRAMEWORK_APP_DATA_H
#define CLIB_SYSTEMBUS_FRAMEWORK_APP_DATA_H
#include "independent/CLIB_Bus_STRUCT_SingleBus_Framework.h"
#include <list>
namespace zinc {
    class CLIB_SystemBus_Framework;

    class CLIB_SystemBus_Framework_App_Data {
    public:
        CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj);
        virtual ~CLIB_SystemBus_Framework_App_Data();
        std::list<CLIB_Bus_STRUCT_SingleBus_Framework*>* dyn_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId);
        CLIB_Bus_STRUCT_SingleBus_Framework* dyn_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(std::byte* sysThreadId, uint16_t* handleId);
        void dyn_REG_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId);
        void dyn_REG_boot2_SUBSTANTIATE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId);
        void dyn_REG_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId);
        void dyn_STRUCT_boot3_REINITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId);
        static void stat_CLASS_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj);
        static void stat_REG_boot0_DECLAIRE_CLIB_SystemBus_Framework_App_Data(std::byte* sysThreadId);
    private:
        static std::list<CLIB_Bus_STRUCT_SingleBus_Framework*>* stat_REG_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus;
        static void stat_CLASS_boot1_DEFINE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId, CLIB_SystemBus_Framework* obj);
        static void stat_CLASS_boot3_REINITIALISE_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId);
        static std::list<CLIB_Bus_STRUCT_SingleBus_Framework*>* stat_CLASS_get_ptr_CLIB_SystemBus_Framework_App_Data_List_Of_SingleBus(std::byte* sysThreadId);
        static CLIB_Bus_STRUCT_SingleBus_Framework* stat_CLASS_get_CLIB_SystemBus_Framework_App_Data_SingleBus_Framework(std::byte* sysThreadId, uint16_t handleId);
    };
}
#endif
