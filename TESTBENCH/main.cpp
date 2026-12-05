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
    std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: Main : Running..." << std::endl;
    std::cout << "TEST : MutexQue : generateProgram" << std::endl;
    zinc::MutexQue::generateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    //zinc::ThreadLogs::generateProgram(sysThreadId);
    //std::this_thread::sleep_for(std::chrono::seconds(2));
    std::cout << "TEST : Stemisphore : generateProgram" << std::endl;
    //zinc::Stemisphore::generateProgram(sysThreadId);
    //std::this_thread::sleep_for(std::chrono::seconds(2));
    std::cout << "TEST : LaunchQue : generateProgram" << std::endl;
    zinc::LaunchQue::generateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    std::cout << "TEST : Epicentre : generateProgram" << std::endl;
    zinc::Epicentre::generateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting : generateProgram(s)." << std::endl;
    std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: starting : SoothCute : prime." << std::endl;
    zinc::SoothCute::optimusPrime(sysThreadId);
    zinc::SoothCute::optimusPrime(sysThreadId);
    std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: exiting : SoothCute : prime." << std::endl;

    auto handleId_mutexque = zinc::MutexQue::generateHandle(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    auto handleId_launchque = zinc::LaunchQue::generateHandle(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    auto handleId_epicentre = zinc::Epicentre::gernerateHandle(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    //auto handleId_stemisphore = zinc::Stemisphore::generateHandle(sysThreadId);
    //std::this_thread::sleep_for(std::chrono::seconds(2));

    zinc::MutexQue::reInitialiseHandle(sysThreadId, handleId_mutexque, new std::byte{0x06});
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::LaunchQue::reInitialiseHandle(sysThreadId, handleId_launchque, new std::byte{0x03});
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::Epicentre::reInitialiseHandle(sysThreadId, handleId_epicentre, new std::byte{0x03},new std::byte{0x01});
    std::this_thread::sleep_for(std::chrono::seconds(2));
    //zinc::Stemisphore::reInitialiseHandle(sysThreadId, handleId_stemisphore, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(2)), CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(3)));
    //std::this_thread::sleep_for(std::chrono::seconds(2));
/*
    zinc::MutexQue::startByLock(sysThreadId, handleId_mutexque, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_VUALUEofMsbUnsignedLongLong_to_ByteArray(sysThreadId , new uint64_t(1)));
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::MutexQue::endByUnlock(sysThreadId, handleId_mutexque, CLIB_MutexQue_Framework_Global::stat_CONVERT_CLIB_MutexQue_Framework_Global_VUALUEofMsbUnsignedLongLong_to_ByteArray(sysThreadId , new uint64_t(1)));
    std::this_thread::sleep_for(std::chrono::seconds(2));
/*
/*
    std::byte* TEMPB0 = zinc::LaunchQue::get_coreIdTolaunch(sysThreadId, handleId_launchque);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    bool TEMPB1 = zinc::LaunchQue::get_FlagSTATEisActive(sysThreadId, handleId_launchque, TEMPB0);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    bool TEMPB2 = zinc::LaunchQue::get_FlagSTATEofConcurrentCore(sysThreadId, handleId_launchque, TEMPB0);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    bool TEMPB3 = zinc::LaunchQue::get_FlagisIdle(sysThreadId, handleId_launchque, TEMPB0);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    bool TEMPB4 =  zinc::LaunchQue::get_FlagSTATEofThreadToLaunch(sysThreadId, handleId_launchque, TEMPB0);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::LaunchQue::set_FlagSTATEofConcurrentCore(sysThreadId, handleId_launchque, TEMPB0, false);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::LaunchQue::threadRequestlaunch(sysThreadId, handleId_launchque, TEMPB0);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::LaunchQue::threadEnd(sysThreadId, handleId_launchque, TEMPB0);
    std::this_thread::sleep_for(std::chrono::seconds(2));
*/

    auto BYTE = new std::byte{0x00};
    auto praiseId = new unsigned char();
    praiseId = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(ULLONG_MAX));
    auto bytes_Double = new unsigned char();
    bytes_Double = CLIB_LeftHemisphore_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbDouble_To_MsbByteArray(sysThreadId, new double(DBL_MAX));
    /*
    bool tempE2 = zinc::Epicentre::get_FLAG_isINITIALISED(sysThreadId, BYTE);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    //zinc::Epicentre::set_InputItemsFor_praise0(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    //std::this_thread::sleep_for(std::chrono::seconds(2));
    //zinc::Epicentre::set_InputItemsFor_praise1(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    //std::this_thread::sleep_for(std::chrono::seconds(2));
   // zinc::Epicentre::set_InputItemsFor_praise2(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
   // std::this_thread::sleep_for(std::chrono::seconds(2));
    //zinc::Epicentre::set_InputItemsFor_praise3(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);
    //std::this_thread::sleep_for(std::chrono::seconds(2));
    bool tempE4 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerInputReceive(sysThreadId, BYTE);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    bool tempE5 = zinc::Epicentre::get_FLAG_isStackLoaded_ServerOutputSend(sysThreadId, BYTE);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    unsigned char* tempE6 = zinc::Epicentre::get_MetaData_PraiseEventId(sysThreadId, BYTE);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    unsigned char* tempE1 = zinc::Epicentre::get_Output(sysThreadId, BYTE, praiseId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
*/
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::Epicentre::set_InputItemsFor_praise0(sysThreadId, BYTE, praiseId, bytes_Double, bytes_Double);

    std::cout << "Press Enter to terminate...";
    std::cin.get();
    zinc::Epicentre::terminateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::LaunchQue::terminateProgaram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    zinc::MutexQue::terminateProgram(sysThreadId, handleId_mutexque);
    std::this_thread::sleep_for(std::chrono::seconds(2));
    /*
    auto byteList = new std::byte[1028];
    for(int index = 0; index < 1028; ++index) {
        byteList[index] = std::byte{0xFF};
    }
    auto DATA = CLIB_SystemBus_Framework_Global::stat_APP_CONVERT_CLIB_SystemBus_Framework_Global_VUALUEofOBJ_To_MsbByteArray(sysThreadId, reinterpret_cast<Object*>(byteList));
    zinc::Stemisphore::load(sysThreadId, handleId_stemisphore, CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt16_To_MsbByteArray(sysThreadId, reinterpret_cast<uint16_t*>(1)), reinterpret_cast<std::byte*>(reinterpret_cast<uint8_t*>(1)),CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(1)),CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, reinterpret_cast<uint64_t*>(2)),reinterpret_cast<std::byte*>(reinterpret_cast<uint8_t*>(1)),DATA);
*/
    //todo /\ /\ /\
    std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: Main : End!." << std::endl;
    return 0;
}
