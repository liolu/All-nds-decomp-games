#include "m2c.h"

s32 func_020860d8();
s32 func_02007d34();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

s32 func_0205a6f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r3;
    void *temp_r0;

    temp_r0                               = (void *) func_020860d8(&data_020fe578, (s32) (s16) arg2, (s32) (s16) arg3);
    temp_r3                               = (arg1 * 0x24) + arg0;
    M2C_FIELD(temp_r3, s32 *, 0x204)      = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x208)      = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x20C)      = 0x400;
    M2C_FIELD(temp_r3, s32 *, 0x210)      = (s32) M2C_FIELD(temp_r0, s32 *, 0x10);
    M2C_FIELD(temp_r3, s32 *, 0x214)      = arg5;
    M2C_FIELD(temp_r3, s32 *, 0x218)      = 0x200;
    M2C_FIELD(temp_r3, s32 *, 0x21C)      = 0;
    M2C_FIELD(temp_r3, s32 *, 0x220)      = 0;
    M2C_FIELD(temp_r3, s32 *, 0x224)      = 0;
    M2C_FIELD((arg0 + arg1), s8 *, 0x200) = 1;
    return func_02007d34(&data_020fda08, arg0);
}
