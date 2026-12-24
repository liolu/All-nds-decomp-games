/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010754();
void func_02012c24(s32 arg0, void *arg1) {
    s32 sp14[3];

    (*(s32 *) sp14)           = 0;
    M2C_FIELD(sp14, s32 *, 4) = 0;
    M2C_FIELD(sp14, s32 *, 8) = 0;
    func_02010754(arg0, 0x93, 0x50, (s32) M2C_FIELD(arg1, u16 *, 0x54), /* extra? */ 0x12C, /* extra? */ -1, /* extra? */ 1,
                  /* extra? */ sp14, /* extra? */ 0);
}
