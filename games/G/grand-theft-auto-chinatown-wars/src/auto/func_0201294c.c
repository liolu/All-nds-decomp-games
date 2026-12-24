/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010754();
void func_0201294c(void *arg0, s32 arg1) {
    s32 sp14[3];

    if (M2C_FIELD(arg0, u8 *, 0x2C6D) == 0) {
        M2C_FIELD(arg0, u8 *, 0x2C6D) = 3U;
        (*(s32 *) sp14)               = 0;
        M2C_FIELD(sp14, s32 *, 4)     = 0;
        M2C_FIELD(sp14, s32 *, 8)     = 0;
        func_02010754((s32) arg0, 0x7F, 0x7F, arg1, /* extra? */ 0x12C, /* extra? */ -1, /* extra? */ 1, /* extra? */ sp14,
                      /* extra? */ 0);
    }
}
