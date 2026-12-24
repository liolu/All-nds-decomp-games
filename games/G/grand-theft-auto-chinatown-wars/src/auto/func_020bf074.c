/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
void func_020a5bec();
void func_020af24c();
s32 func_020bf074(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 spC[3];

    if ((s32) M2C_FIELD(arg0, s32 *, 0xAB4) < 0x2F) {
        func_02001ff8((s32) spC, arg4);
        func_020a5bec((s32) (arg0 + 0x2A0 + (0x2C * M2C_FIELD(arg0, s32 *, 0xAB4))), arg1, arg2, arg3, /* extra? */ spC,
                      /* extra? */ arg5, /* extra? */ arg6);
        func_020af24c((s32) (arg0 + 0x44), arg4);
        M2C_FIELD(arg0, s32 *, 0xAB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xAB4) + 1);
        return 1;
    }
    return 0;
}
