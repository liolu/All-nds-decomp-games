/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
void func_020a5bec();
s32 func_020a5b78(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC[3];
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x5F0);
    if (temp_r3 < 0x21) {
        if ((arg1 == 0x2DD) && (M2C_FIELD(arg0, s32 *, 0x5F4) == -1)) {
            M2C_FIELD(arg0, s32 *, 0x5F4) = temp_r3;
        }
        func_02001ff8((s32) spC, arg4);
        func_020a5bec((s32) (arg0 + 0x44 + (0x2C * M2C_FIELD(arg0, s32 *, 0x5F0))), arg1, arg2, arg3, /* extra? */ spC,
                      /* extra? */ 0, /* extra? */ 0);
        M2C_FIELD(arg0, s32 *, 0x5F0) = (s32) (M2C_FIELD(arg0, s32 *, 0x5F0) + 1);
        return 1;
    }
    return 0;
}
