/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02028218();
s32 func_0202703c();
extern M2C_UNK data_027e06f8;

s32 func_020bdf8c(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    s32 sp20[9];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 temp_r6;

    temp_r6 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg4 * 4)));
    func_02028218((s32) sp20, 1);
    (*(s32 *) sp10) = 0x3E8000;
    if (func_0202703c(temp_r6 + 0x2C4, arg1, (s32) sp1C, (s32) sp18, /* extra? */ arg3, /* extra? */ sp14, /* extra? */ sp10,
                      /* extra? */ sp20) == 0) {
        M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg3, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
        return 0;
    }
    return 1;
}
