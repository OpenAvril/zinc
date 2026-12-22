#include "../SoothCute/CLIB_Optimus.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_LeftHemisphore/io/include/CLIB_LeftHemisphore.h"
#include <iostream>

#include "CLIB_SystemBus.h"
using namespace zinc;
int main() {
    auto sysThreadId = new std::byte{0x00};
    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Main : Running..." << std::endl;
    zinc::SoothCute::optimusPrime(sysThreadId);
    zinc::SoothCute::optimusPrime(sysThreadId);

    auto ULLONG_2 = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(2));
    auto ULLONG_4 = CLIB_SystemBus_Framework_Global::stat_CONVERT_CLIB_SystemBusses_Framework_Global_VUALUEofMsbInt64_To_MsbByteArray(sysThreadId, new uint64_t(4));
    auto handle_COBC = zinc::Stemisphore::generateHandle(sysThreadId);
    zinc::Stemisphore::reInitialiseHandle(sysThreadId, handle_COBC, ULLONG_4, ULLONG_2);

    //todo /\ /\ /\

    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Main : End!." << std::endl;
    return 0;
}
