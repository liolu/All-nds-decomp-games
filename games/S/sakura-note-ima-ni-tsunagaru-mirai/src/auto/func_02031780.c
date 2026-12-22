#include "m2c.h"

extern M2C_UNK data_021b1c4c;

void func_02031780(s32 arg0) {
    M2C_FIELD(&data_021b1c4c, s32 *, 4)    = 1;
    M2C_FIELD(&data_021b1c4c, s32 *, 8)    = 1;
    M2C_FIELD(&data_021b1c4c, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x30) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x34) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x18) = 0x200010;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x38) = 0x200010;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x1C) = 0x40;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x3C) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x28) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x2C) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x48) = 0;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x4C) = 0;
    if (arg0 == 0) {
        M2C_FIELD(&data_021b1c4c, s16 *, 0)    = 3;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x10) = 0;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x20) = 4;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x24) = 0x10;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x40) = 0x180;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x44) = 8;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x50) = 0;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x54) = 0;
    } else {
        M2C_FIELD(&data_021b1c4c, s16 *, 0)    = 0x103;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x10) = 1;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x20) = 4;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x24) = 0x10;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x40) = 0x180;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x44) = 8;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x50) = 3;
        M2C_FIELD(&data_021b1c4c, s32 *, 0x54) = 0x60;
    }
    M2C_FIELD(&data_021b1c4c, s32 *, 0x58) = 0x1FF;
    M2C_FIELD(&data_021b1c4c, s32 *, 0x5C) = 2;
}
