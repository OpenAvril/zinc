#include "../include/CLIB_LeftHemisphore_Framework_Global.h"
#include <cfloat>
#include <climits>
#include <cstdint>
#include <cstring>
#include <iostream>
#include <ostream>
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS;
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS;
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS;
// public.
    zinc::CLIB_LeftHemisphore_Framework_Global::CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
        stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
        stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_Global(sysThreadId);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
    }
    zinc::CLIB_LeftHemisphore_Framework_Global::~CLIB_LeftHemisphore_Framework_Global() {
        std::cout << "thread " << std::to_string(0) << ":: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : ~CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
        delete stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS;
        delete stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS;
        delete stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS;
        std::cout << "thread " << std::to_string(0) << ":: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : ~CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot0_DECLARE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {

    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
        stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId);
        stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : dyn_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
        stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId);
        stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
        stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId);
        stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : dyn_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(sysThreadId)." << std::endl;
    }
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= std::byte : dyn_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        return pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId);
    }
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= std::byte : dyn_REG_get_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        return pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(sysThreadId);
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_get_CLIB_LeftHemisphore_Framework_Global_Item_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= uint64_t : stat_REG_get_CLIB_LeftHemisphore_Framework_Global_Item_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        return pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId);
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_set_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId, uint8_t* MAX_NUMBER_OF_THREADS) {
        pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId, *MAX_NUMBER_OF_THREADS);
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId, uint8_t* NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS) {
        pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(sysThreadId, *NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS);
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId, uint8_t* NUMBER_OF_PRAISE_EVENTS) {
        pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId, *NUMBER_OF_PRAISE_EVENTS);
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_CLASS_boot0_DECLARE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {

    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_CLASS_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {

    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_CLASS_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {

    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_CLASS_boot4_INSTANTIATE_CLIB_LeftHemisphore_Framework_Global(std::byte* sysThreadId) {

    }
    int* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_LeftHemisphore_Framework_Global_Bool_To_Int(std::byte* sysThreadId, bool newValue_Bool) {
        int* temp = nullptr;
        temp = new int(INT_MAX);
        if (newValue_Bool) {
            *temp = 1;;
        }
        else {
            *temp = 0;
        }
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= bool : stat_CONVERT_CLIB_MutexQue_Framework_Global_Bool_To_Int(sysThreadId)." << std::endl;
        return temp;
    }
    zinc::Object* zinc::CLIB_LeftHemisphore_Framework_Global::stat_APP_CONVERT_CLIB_SystemBus_Framework_Global_MsbByteArray_To_VUALUEofOBJ(std::byte* sysThreadId, unsigned char* byteArray_DATA) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= uint64_t* : stat_APP_CONVERT_CLIB_LeftHemisphore_Framework_Global_MsbByteArray_To_VUALUEofOBJ(sysThreadId). " << std::endl;
        return reinterpret_cast<zinc::Object*>(byteArray_DATA);
    }
        uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt8(std::byte* sysThreadId, unsigned char* bytes_Array) {
        auto temp = new uint8_t(UINT8_MAX);
        std::memcpy(&temp, bytes_Array, sizeof(uint8_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= uint8_t* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt8(sysThreadId)." << std::endl;
        return temp;
    }
    uint16_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(std::byte* sysThreadId, unsigned char* bytes_Array) {
        auto temp = new uint16_t(UINT16_MAX);
        std::memcpy(&temp, bytes_Array, sizeof(uint16_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= uint16_t* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt16(sysThreadId)." << std::endl;
        return temp;
    }
    uint32_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt32(std::byte* sysThreadId, unsigned char* bytes_Array) {
        auto temp = new uint32_t(UINT32_MAX);
        std::memcpy(&temp, bytes_Array, sizeof(uint32_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= uint32_t* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt32(sysThreadId)." << std::endl;
        return temp;
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(std::byte* sysThreadId, unsigned char* bytes_Array) {
        auto temp = new uint64_t(UINT64_MAX);
        std::memcpy(&temp, bytes_Array, sizeof(uint64_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= uint64_t* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbInt64(sysThreadId)." << std::endl;
        return temp;
    }
    double* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(std::byte* sysThreadId, unsigned char* bytes_Array) {
        double* temp;
        temp = new double();
        std::memcpy(&temp, bytes_Array, sizeof(double));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= double* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_MsbByteArray_To_VUALUEofMsbDouble(sysThreadId)." << std::endl;
        return temp;
    }
    unsigned char* zinc::CLIB_LeftHemisphore_Framework_Global::stat_APP_CONVERT_CLIB_SystemBus_Framework_Global_VUALUEofOBJ_To_MsbByteArray(std::byte* sysThreadId, class zinc::Object* DATA) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= unsigned char* : stat_APP_CONVERT_CLIB_LeftHemisphore_Framework_Global_VUALUEofOBJ_To_MsbByteArray(sysThreadId)." << std::endl;
        return reinterpret_cast<unsigned char*>(DATA);
    }
    unsigned char* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(std::byte* sysThreadId, uint8_t* newValue_Int) {
        auto buffer = new unsigned char(static_cast<unsigned char>(UINT8_MAX));
        std::memcpy(buffer, &newValue_Int, sizeof(uint8_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= unsigned char* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt8_To_MsbByteArray(sysThreadId)." << std::endl;
        return buffer;
    }
    unsigned char* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt16_To_MsbByteArray(std::byte* sysThreadId, uint16_t* newValue_Int) {
        auto buffer = new unsigned char(static_cast<unsigned char>(UINT16_MAX));
        std::memcpy(buffer, &newValue_Int, sizeof(uint16_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= unsigned char* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt16_To_MsbByteArray(sysThreadId)." << std::endl;
        return buffer;
    }
    unsigned char* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt32_To_MsbByteArray(std::byte* sysThreadId, uint32_t* newValue_Int) {
        auto buffer = new unsigned char(static_cast<unsigned char>(UINT32_MAX));
        std::memcpy(buffer, &newValue_Int, sizeof(uint32_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= unsigned char* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt32_To_MsbByteArray(sysThreadId)." << std::endl;
        return buffer;
    }
    unsigned char* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(std::byte* sysThreadId, uint64_t* newValue_Int) {
        auto buffer = new unsigned char(static_cast<unsigned char>(UINT64_MAX));
        std::memcpy(buffer, &newValue_Int, sizeof(uint64_t));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= unsigned char* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId)." << std::endl;
        return buffer;
    }
    unsigned char* zinc::CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(std::byte* sysThreadId, double* newValue_Double) {
        unsigned char* buffer = nullptr;
        buffer = new unsigned char(static_cast<unsigned char>(DBL_MAX));
        std::memcpy(buffer, &newValue_Double, sizeof(double));
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << "  :: <= unsigned char* : stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId)." << std::endl;
        return buffer;
    }
// private.
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS = nullptr;
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_IO_MEMBER_FUNCTIONS(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS = nullptr;
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_IO_MEMBER_FUNCTIONS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS = nullptr;
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot1_DEFINE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS = new uint8_t();
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS = static_cast<uint8_t>(255);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS = new uint8_t();
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS = static_cast<uint8_t>(255);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS = new uint64_t();
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS = ULLONG_MAX;
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot2_SUBSTANTIATE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS = static_cast<uint8_t>(2);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS = static_cast<uint64_t>(1);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: entered LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS = static_cast<uint64_t>(4);
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting LIB :: zinc : CLIB_LeftHemisphore_Framework_Global : stat_REG_boot3_INITIALISE_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
    }
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= std::byte* : pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        return stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS;
    }
    uint8_t* zinc::CLIB_LeftHemisphore_Framework_Global::pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= std::byte* : pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        return stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS;
    }
    uint64_t* zinc::CLIB_LeftHemisphore_Framework_Global::pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: <= uint64_t* : pr_stat_REG_get_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        return stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(std::byte* sysThreadId, uint8_t NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: => std::byte* : pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS(sysThreadId). " << std::endl;
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_PRAISE_EVENTS = NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(std::byte* sysThreadId, uint8_t MAX_NUMBER_OF_THREADS) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: => std::byte* : pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS(sysThreadId). " << std::endl;
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_MAX_NUMBER_OF_THREADS = MAX_NUMBER_OF_THREADS;
    }
    void zinc::CLIB_LeftHemisphore_Framework_Global::pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(std::byte* sysThreadId, uint8_t NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS) {
        std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: => std::byte* : pr_stat_REG_set_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS(sysThreadId). " << std::endl;
        *stat_REG_ptr_CLIB_LeftHemisphore_Framework_Global_NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS = NUMBER_OF_THREADS_FOR_ONE_SIDE_OF_INJECTORS_EXTRACTORS;
    }