#include "m2c.h"

extern M2C_UNK data_02068cbc;

void func_02033ebc(void *arg0, s16 arg1, s8 arg2, s8 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = arg1;
    M2C_FIELD(arg0, u8 *, 0x16)  = 0U;
    M2C_FIELD(arg0, s8 *, 0x17)  = arg2;
    M2C_FIELD(arg0, s8 *, 0x18)  = arg3;
    M2C_FIELD(arg0, u8 *, 0x16)  = (u8) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02068cbc + (arg1 * 4))), u8 *, 0x15);
}
