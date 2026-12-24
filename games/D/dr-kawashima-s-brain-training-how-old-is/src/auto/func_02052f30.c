#include "m2c.h"

void func_02052f30(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = (arg1 * 0x370) + M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(temp_r3, u8 *, 0x36C) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC)      = -1;
    M2C_FIELD(temp_r3, s32 *, 4)     = (s32) (M2C_FIELD(temp_r3, s32 *, 4) + 1);
    M2C_FIELD(temp_r3, s32 *, 0x210) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x214) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x218) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x21C) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x220) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x320) = -1;
    M2C_FIELD(temp_r3, s16 *, 0x324) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x364) = 0;
    M2C_FIELD(temp_r3, s32 *, 0x368) = -1;
    M2C_FIELD(temp_r3, s8 *, 0x36D)  = 1;
}
