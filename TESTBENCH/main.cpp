#include <cfloat>

#include "../SoothCute/CLIB_Optimus.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_LeftHemisphore/io/include/CLIB_LeftHemisphore.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_LaunchQue/io/include/CLIB_LaunchQue.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_MutexQue/io/include/CLIB_MutexQue.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_Stemisphore/io/include/CLIB_SystemBus.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_Stemisphore/include/independent/CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA_CLASS_StemTicket.h"
#include <iostream>
#include <thread>
using namespace zinc;

int main() {
    auto sysThreadId = new std::byte{0x00};
    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Main : Running..." << std::endl;

    zinc::Stemisphore::generateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    /*
    std::this_thread::sleep_for(std::chrono::seconds(3));

    auto BYTE = new std::byte{0x00};
    auto SHORT = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt16_To_MsbByteArray(sysThreadId, new uint16_t(INT16_MAX));
    auto ULLONG = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(INT64_MAX));
    auto bytes_Cargo = new unsigned char();
    class zinc::Object* value_DATA = nullptr;
    bytes_Cargo = reinterpret_cast<unsigned char*>(value_DATA);

    bool tempD0 = zinc::Stemisphore::get_FLAG_isNewDataReadyForInput(sysThreadId, BYTE, SHORT);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    bool tempD1 = zinc::Stemisphore::get_FLAG_isNewDataReadyForOutput(sysThreadId, BYTE, SHORT);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    std::byte* tempD2 = zinc::Stemisphore::generateHandle(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    //void zinc::Stemisphore::generateProgram(std::byte* sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    zinc::Stemisphore::load(sysThreadId, BYTE, SHORT, BYTE, ULLONG, ULLONG, BYTE, bytes_Cargo);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    zinc::Stemisphore::reInitialiseHandle(sysThreadId, BYTE, ULLONG, ULLONG);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    unsigned char* tempD3 = zinc::Stemisphore::unload(sysThreadId, BYTE, SHORT, BYTE, ULLONG, ULLONG, BYTE);
    std::this_thread::sleep_for(std::chrono::seconds(3));
    zinc::Stemisphore::terminateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(3));


*/


/*
    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Start : INSTANTIATION." << std::endl;
    auto BYTE = new std::byte{0x00};
    auto praiseId = new unsigned char();
    praiseId = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(0));
    auto bytes_Double = new unsigned char();
    bytes_Double = CLIB_LaunchQue_Framework_Global::stat_CONVERT_CLIB_LaunchQue_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, new double(0));
    zinc::Epicentre::boot_Concurrent_Threads(sysThreadId, BYTE);
    std::byte* tempE0 = zinc::Epicentre::gernerateHandle(sysThreadId);
    //zinc::Epicentre::generateProgram(sysThreadId);
    unsigned char* tempE1 = zinc::Epicentre::get_Output(sysThreadId, BYTE, praiseId);
    bool tempE2 = zinc::Epicentre::get_FLAG_isPrimed(sysThreadId, BYTE);
    bool tempE4 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerInputReceive(sysThreadId, BYTE);
    bool tempE5 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerOutputSend(sysThreadId, BYTE);
    unsigned char* tempE6 = zinc::Epicentre::get_MetaData_PraiseEventId(sysThreadId, BYTE);
    unsigned char* tempE7 = zinc::Epicentre::get_PGM_HandleId_For_MutexQue_At_InputStackBuffer(sysThreadId, BYTE);
    unsigned char* tempE8 = zinc::Epicentre::get_PGM_HandleId_For_MutexQue_At_OutputStackBuffer(sysThreadId, BYTE);
    zinc::Epicentre::set_InputItemsFor_praise0(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    zinc::Epicentre::set_InputItemsFor_praise1(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    zinc::Epicentre::set_InputItemsFor_praise2(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    zinc::Epicentre::set_InputItemsFor_praise3(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    zinc::Epicentre::set_MetaData_PraiseEventId(sysThreadId, BYTE, praiseId);
    zinc::Epicentre::reInitialiseHandle(sysThreadId, BYTE, BYTE, BYTE);
    zinc::Epicentre::terminateProgram(sysThreadId);
    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: End : INSTANTIATION." << std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(3));

    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Start : SIMULATION." << std::endl;
    auto handleId = zinc::Epicentre::gernerateHandle(sysThreadId);
    zinc::Epicentre::boot_Concurrent_Threads(sysThreadId, handleId);
    */
    //todo /\ /\ /\

    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Main : End!." << std::endl;
    return 0;
}
