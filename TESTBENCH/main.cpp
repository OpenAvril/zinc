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

    zinc::Epicentre::generateProgram(sysThreadId);
    std::this_thread::sleep_for(std::chrono::seconds(2));

    //todo /\ /\ /\
    std::cout << "thread " << static_cast<uint64_t>(*sysThreadId) << " :: Main : End!." << std::endl;
    return 0;
}
