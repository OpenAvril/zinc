#include "../SoothCute/CLIB_Optimus.h"
#include "../CLIB_ZincNeuralChip/libs/CLIB_LeftHemisphore/io/include/CLIB_LeftHemisphore.h"
#include <iostream>
using namespace zinc;
int main() {
    auto sysThreadId = new std::byte{0x00};
    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Main : Running..." << std::endl;
    zinc::SoothCute::optimusPrime(sysThreadId);
    zinc::SoothCute::optimusPrime(sysThreadId);

    //todo /\ /\ /\

    std::cout << "thread " << std::to_integer<int>(*sysThreadId) << " :: Main : End!." << std::endl;
    return 0;
}
