#ifndef CLIB_CLIB_PACKAGE_SoothCutePRIME_H
#define CLIB_CLIB_PACKAGE_SoothCutePRIME_H
#include <array>
#include <cstdint>
extern "C" {
    namespace zinc {
        class SoothCute {
        public:
            static void optimusPrime(std::byte* sysThreadId);
        private:
            static void zinc_SoothCute_PhoenixPrime(std::byte* sysThreadId);
            static void stat_APP_FUNCT_zinc_Calc_IsAllINSTANTIATED(std::byte* sysThreadId);
            static void stat_REG_boot1_DEFINE_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId);
            static void stat_REG_boot2_SUBSTANTIATE_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId);
            static void stat_REG_boot3_INITIALISE_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId);
            static std::array<bool, 2>* stat_REG_get_zinc_array_Of_flag_isINSTANTIATED(std::byte* sysThreadId);
        };
    }
}
#endif
