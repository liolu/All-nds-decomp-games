/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010754();
extern M2C_UNK data_021818e4;

void func_020cddc0(void *arg0, void *arg1) {
    s32 sp14[3];

    (*(s32 *) sp14)           = 0;
    M2C_FIELD(sp14, s32 *, 4) = 0;
    M2C_FIELD(sp14, s32 *, 8) = 0;
    func_02010754((s32) &data_021818e4, 0x48, 0x64, (s32) M2C_FIELD(arg1, u16 *, 0x54), /* extra? */ 0xC8, /* extra? */ -1,
                  /* extra? */ 1, /* extra? */ sp14, /* extra? */ 0);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
}
