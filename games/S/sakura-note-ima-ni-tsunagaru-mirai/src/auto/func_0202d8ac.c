#include "m2c.h"

extern M2C_UNK data_02093840;
extern M2C_UNK data_020af544;

void func_0202d8ac(void) {
    if (M2C_FIELD(&data_020af544, s32 *, 0x14) != 0) {
        M2C_FIELD(&data_02093840, s16 *, 0xC) = 0x400;
        M2C_FIELD(&data_02093840, s16 *, 0xA) = 2;
        M2C_FIELD(&data_02093840, s16 *, 8)   = 1;
        M2C_FIELD(&data_02093840, s16 *, 6)   = 0x800;
        M2C_FIELD(&data_02093840, s16 *, 0xE) = 0x20;
        M2C_FIELD(&data_02093840, s16 *, 2)   = 0x80;
        M2C_FIELD(&data_02093840, s16 *, 4)   = 0x40;
        M2C_FIELD(&data_02093840, s16 *, 0)   = 0x10;
        return;
    }
    M2C_FIELD(&data_02093840, s16 *, 0xC) = 0x40;
    M2C_FIELD(&data_02093840, s16 *, 0xA) = 0x80;
    M2C_FIELD(&data_02093840, s16 *, 8)   = 0x10;
    M2C_FIELD(&data_02093840, s16 *, 6)   = 0x20;
    M2C_FIELD(&data_02093840, s16 *, 0xE) = 1;
    M2C_FIELD(&data_02093840, s16 *, 2)   = 2;
    M2C_FIELD(&data_02093840, s16 *, 4)   = 0x400;
    M2C_FIELD(&data_02093840, s16 *, 0)   = 0x800;
}
