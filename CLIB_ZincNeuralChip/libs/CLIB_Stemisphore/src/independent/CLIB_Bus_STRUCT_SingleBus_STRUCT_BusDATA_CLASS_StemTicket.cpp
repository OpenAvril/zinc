#include "../include/independent/CLIB_Bus_STRUCT_SingleBus_STRUCT_BusDATA_CLASS_StemTicket.h"
#include <cstddef>
#include <limits.h>
    uint64_t* zinc::StemTicket::reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId;
    uint8_t* zinc::StemTicket::reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId;
    uint16_t* zinc::StemTicket::reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId;
    uint64_t* zinc::StemTicket::reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId;
    uint8_t* zinc::StemTicket::reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId;
// public.
    zinc::StemTicket::StemTicket(std::byte* sysThreadId, uint16_t* busIdForRoute, uint8_t* departureAccessId, uint64_t* departureJunctionId, uint64_t* arrivalJunctionId, uint8_t* arrivalAccessId) {
        stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(sysThreadId);
        stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(sysThreadId);
        stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(sysThreadId);
        stat_REG_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(sysThreadId);
        stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(sysThreadId);
        stat_REG_boot2_SUBSTANTIATE_OpenEpiCentre_STRUCT_Input(sysThreadId);
        stat_REG_boot3_INITIALISE_OpenEpiCentre_STRUCT_Input(sysThreadId);
        this->set_busId(sysThreadId, busIdForRoute);
        this->set_Departure_AccessId(sysThreadId, departureAccessId);
        this->set_Departure_JunctionId(sysThreadId, departureJunctionId);
        this->set_Arrival_JunctionId(sysThreadId, arrivalJunctionId);
        this->set_Arrival_AccessId(sysThreadId, arrivalAccessId);
    }
    zinc::StemTicket::~StemTicket() {
        delete reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId;
        delete reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId;
        delete reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId;
        delete reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId;
    }
    uint8_t* zinc::StemTicket::get_Arrival_AccessId(std::byte* sysThreadId){
        return stat_get_Arrival_AccessId(sysThreadId);
    }
    uint64_t* zinc::StemTicket::get_Arrival_JunctionId(std::byte* sysThreadId){
        return stat_get_Arrival_JunctionId(sysThreadId);
    }
    uint16_t* zinc::StemTicket::get_busId(std::byte* sysThreadId) {
        return stat_get_busId(sysThreadId);
    }
    uint8_t* zinc::StemTicket::get_Departure_AccessId(std::byte* sysThreadId){
        return stat_get_Departure_AccessId(sysThreadId);
    }
    uint64_t* zinc::StemTicket::get_Departure_JunctionId(std::byte* sysThreadId){
        return stat_get_Departure_JunctionId(sysThreadId);
    }
    void zinc::StemTicket::set_Arrival_AccessId(std::byte* sysThreadId, uint8_t* newValue_arrivalAccessId){
        stat_set_Arrival_AccessId(sysThreadId, *newValue_arrivalAccessId);
    }
    void zinc::StemTicket::set_Arrival_JunctionId(std::byte* sysThreadId, uint64_t* newValue_arrivalJunctionId){
        stat_set_Arrival_JunctionId(sysThreadId, *newValue_arrivalJunctionId);
    }
    void zinc::StemTicket::set_busId(std::byte* sysThreadId, uint16_t* newValue_busId) {
        stat_set_busId(sysThreadId, *newValue_busId);
    }
    void zinc::StemTicket::set_Departure_AccessId(std::byte* sysThreadId, uint8_t* newValue_departureAccessId){
        stat_set_Departure_AccessId(sysThreadId, *newValue_departureAccessId);
    }
    void zinc::StemTicket::set_Departure_JunctionId(std::byte* sysThreadId, uint64_t* newValue_departureJunctionId){
        stat_set_Departure_JunctionId(sysThreadId, *newValue_departureJunctionId);
    }
// private.
    void zinc::StemTicket::stat_CLASS_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(std::byte* sysThreadId){

    }
    void zinc::StemTicket::stat_CLASS_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(std::byte* sysThreadId){

    }
    void zinc::StemTicket::stat_CLASS_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(std::byte* sysThreadId){

    }
    void zinc::StemTicket::stat_REG_boot0_DECLARE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(std::byte* sysThreadId){

    }
    void zinc::StemTicket::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket(std::byte* sysThreadId){
        stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId(sysThreadId);
        stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId(sysThreadId);
        stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId(sysThreadId);
        stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId(sysThreadId);
    }
    void zinc::StemTicket::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId = nullptr;
    }
    void zinc::StemTicket::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId = nullptr;
    }
    void zinc::StemTicket::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId = nullptr;
    }
    void zinc::StemTicket::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId = nullptr;
    }
    void zinc::StemTicket::stat_REG_boot1_DEFINE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId = nullptr;
    }
    void zinc::StemTicket::stat_REG_boot2_SUBSTANTIATE_OpenEpiCentre_STRUCT_Input(std::byte* sysThreadId){
        stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId(sysThreadId);
        stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId(sysThreadId);
        stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId(sysThreadId);
        stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId(sysThreadId);
    }
    void zinc::StemTicket::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId = new uint64_t();
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId = static_cast<uint64_t>(UINT64_MAX);
    }
    void zinc::StemTicket::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId = new uint8_t();
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId = static_cast<uint8_t>(UINT8_MAX);
    }
    void zinc::StemTicket::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId = new uint16_t();
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId =  static_cast<uint16_t>(UINT16_MAX);
    }
    void zinc::StemTicket::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId = new uint64_t();
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId = static_cast<uint64_t>(UINT64_MAX);
    }
    void zinc::StemTicket::stat_REG_boot2_SUBSTANTIATE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId(std::byte* sysThreadId) {
        reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId = new uint8_t();
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId = static_cast<uint8_t>(UINT8_MAX);
    }
    void zinc::StemTicket::stat_REG_boot3_INITIALISE_OpenEpiCentre_STRUCT_Input(std::byte* sysThreadId){
        stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId(sysThreadId);
        stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId(sysThreadId);
        stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId(sysThreadId);
        stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId(sysThreadId);
    }
    void zinc::StemTicket::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId(std::byte* sysThreadId) {
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId = static_cast<uint64_t>(0);
    }
    void zinc::StemTicket::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId(std::byte* sysThreadId) {
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId = static_cast<uint8_t>(0);
    }
    void zinc::StemTicket::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId(std::byte* sysThreadId) {
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId = static_cast<uint16_t>(0);
    }
    void zinc::StemTicket::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId(std::byte* sysThreadId) {
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId = static_cast<uint8_t>(0);
    }
    void zinc::StemTicket::stat_REG_boot3_INITIALISE_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId(std::byte* sysThreadId) {
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId = static_cast<uint64_t>(0);
    }
    uint8_t* zinc::StemTicket::stat_get_Arrival_AccessId(std::byte* sysThreadId){
        return reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId;
    }
    uint64_t* zinc::StemTicket::stat_get_Arrival_JunctionId(std::byte* sysThreadId){
        return reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId;
    }
    uint16_t* zinc::StemTicket::stat_get_busId(std::byte* sysThreadId) {
        return reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId;
    }
    uint8_t* zinc::StemTicket::stat_get_Departure_AccessId(std::byte* sysThreadId){
        return reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId;
    }
    uint64_t* zinc::StemTicket::stat_get_Departure_JunctionId(std::byte* sysThreadId){
        return reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId;
    }
    void zinc::StemTicket::stat_set_Arrival_AccessId(std::byte* sysThreadId, uint8_t newValue_arrivalAccessId){
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalAccessId = newValue_arrivalAccessId;
    }
    void zinc::StemTicket::stat_set_Arrival_JunctionId(std::byte* sysThreadId, uint64_t newValue_arrivalJunctionId){
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_arrivalJunctionId = newValue_arrivalJunctionId;
    }
    void zinc::StemTicket::stat_set_busId(std::byte* sysThreadId, uint16_t value_busId) {
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_busId = value_busId;
    }
    void zinc::StemTicket::stat_set_Departure_AccessId(std::byte* sysThreadId, uint8_t newValue_departureAccessId){
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureAccessId = newValue_departureAccessId;
    }
    void zinc::StemTicket::stat_set_Departure_JunctionId(std::byte* sysThreadId, uint64_t newValue_departureJunctionId){
        *reg_ptr_CLIB_Bus_STRUCT_SingleBus_CLASS_StemTicket_departureJunctionId = newValue_departureJunctionId;
    }