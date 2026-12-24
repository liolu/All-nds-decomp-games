/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

extern M2C_UNK data_02075598;

void func_02034a04(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                   = ((s32) ((u16) (((s64) arg1 * 0x28be60db9391LL + 0x80000000000LL) >> 44)) >> 4) * 2;
    M2C_FIELD(arg0, u16 *, 0) = (s16) * ((s16 *) ((s8 *) &data_02075598 + (temp_r3 * 2)));
    M2C_FIELD(arg0, u16 *, 2) = (s16) * ((s16 *) ((s8 *) &data_02075598 + ((temp_r3 + 1) * 2)));
}
