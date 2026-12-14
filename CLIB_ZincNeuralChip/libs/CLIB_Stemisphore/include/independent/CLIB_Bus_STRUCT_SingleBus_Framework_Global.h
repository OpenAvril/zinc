#ifndef CLIB_CLIB_Bus_STRUCT_SingleBus_Framework_Global_H
#define CLIB_CLIB_Bus_STRUCT_SingleBus_Framework_Global_H
#include <cstddef>
#include <cstdint>
#include <list>
namespace zinc {
    class CLIB_Bus_STRUCT_SingleBus_Framework_Global {
    public:
        CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        ~CLIB_Bus_STRUCT_SingleBus_Framework_Global();
        void dyn_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        void dyn_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        void dyn_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        void dyn_REG_boot4_INSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        static class CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA* stat_APP_CONVERT_CLIB_SystemBus_Framework_Global_MsbByteArray_To_STRUCT_BusDATA(std::byte* sysThreadId, unsigned char* byteArray_BusDATA);
        static uint8_t* stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt8(std::byte* sysThreadId, unsigned char* bytes_Array);
        static uint16_t* stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(std::byte* sysThreadId, unsigned char* bytes_Array);
        static uint32_t* stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt32(std::byte* sysThreadId, unsigned char* bytes_Array);
        static uint64_t* stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(std::byte* sysThreadId, unsigned char* bytes_Array);
        static double* stat_CONVERT_CLIB_SingleBus_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(std::byte* sysThreadId, unsigned char* bytes_Array);
        static unsigned char* stat_APP_CONVERT_CLIB_SystemBus_Framework_Global_STRUCT_BusDATA_To_MsbByteArray(std::byte* sysThreadId, zinc::CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA* BusDATA);
        static unsigned char* stat_CONVERT_CLIB_SingleBus_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(std::byte* sysThreadId, uint8_t* newValue_Int);
        static unsigned char* stat_CONVERT_CLIB_SingleBus_Framework_Global_VUALUEofMsbInt16_To_MsbByteArray(std::byte* sysThreadId, uint16_t* newValue_Int);
        static unsigned char* stat_CONVERT_CLIB_SingleBus_Framework_Global_VUALUEofMsbInt32_To_MsbByteArray(std::byte* sysThreadId, uint32_t* newValue_Int);
        static unsigned char* stat_CONVERT_CLIB_SingleBus_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(std::byte* sysThreadId, uint64_t* newValue_Int);
        static unsigned char* stat_CONVERT_CLIB_SingleBus_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(std::byte* sysThreadId, double* newValue_Double);
        static uint64_t* dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId);
        static std::list<std::byte>* dyn_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId);
        static void dyn_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId, uint64_t* MAX_NUMBER_OF_JUNCTIONS);
        static void dyn_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId, std::list<std::byte>* List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS);
    private:
        static uint64_t* stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS;
        static std::list<std::byte>* stat_REG_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS;
        static unsigned char* pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_DATA_To_MsbByteArray(std::byte* sysThreadId, class Object* value_DATA);
        static unsigned char* pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MsbBoolean_To_MsbByteArray(std::byte* sysThreadId, bool value);
        static unsigned char* pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MsbDouble_To_MsbByteArray(std::byte* sysThreadId, double value);
        static unsigned char* pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MsbStdByte_To_MsbByteArray(std::byte* sysThreadId, std::byte value);
        static bool pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MsbByteArray_To_MsbBoolean(std::byte* sysThreadId, const unsigned char* byteArray);
        static class Object* pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MsbByteArray_To_DATA(std::byte* sysThreadId, unsigned char* DATA);
        static double pr_stat_APP_CONVERT_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MsbByteArray_To_MsbDouble(std::byte* sysThreadId, const unsigned char* byteArray);
        static void stat_CLASS_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        static void stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        static void stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        static void stat_REG_boot0_DECLAIRE_CLIB_Bus_STRUCT_SingleBus_Framework_Global(std::byte* sysThreadId);
        static void stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId);
        static void stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId);
        static void stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId);
        static void stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId);
        static void stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId);
        static void stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId);
        static uint64_t* stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId);
        static std::list<std::byte>* stat_REG_get_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId);
        static void stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_Global_MAX_NUMBER_OF_JUNCTIONS(std::byte* sysThreadId, uint64_t MAX_NUMBER_OF_JUNCTIONS);
        static void stat_REG_set_CLIB_Bus_STRUCT_SingleBus_Framework_Global_List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS(std::byte* sysThreadId, std::list<std::byte> List_Of_MAX_NUMBER_OF_ACCESS_THREADS_AT_JUNCTIONS);
    };
}
#endif