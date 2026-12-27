#include "m2c.h"

extern M2C_UNK data_02157d60;

s32 func_02051130(void) {
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x13U) {
        return 0;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x27U) {
        return 1;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x31U) {
        return 2;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x3BU) {
        return 3;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x45U) {
        return 4;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x63U) {
        return 5;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0x95U) {
        return 6;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0xC7U) {
        return 7;
    }
    if ((u32) M2C_FIELD(&data_02157d60, u16 *, 0x84) <= 0xFEU) {
        return 8;
    }
    return 9;
}
