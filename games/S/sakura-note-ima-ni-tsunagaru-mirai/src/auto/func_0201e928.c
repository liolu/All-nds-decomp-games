#include "m2c.h"

extern M2C_UNK data_020ad95c;

s32 func_0201e928(s32 arg0, s32 arg1) {
    u16 temp_r0;

    temp_r0 = (u16) arg1;
    *((M2C_UNK *)((s8 *)&data_020ad95c + (arg0 * 0x24))) = (s32) temp_r0;
    return (s32) temp_r0;
}
