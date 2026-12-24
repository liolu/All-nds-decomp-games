/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02010754();
extern M2C_UNK data_021818e4;

void func_020ef468(void *arg0) {
    s32 sp14[3];

    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        (*(s32 *) sp14)           = 0;
        M2C_FIELD(sp14, s32 *, 4) = 0;
        M2C_FIELD(sp14, s32 *, 8) = 0;
        func_02010754((s32) &data_021818e4, 0x5B, 0x7F, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), u16 *, 0x54),
                      /* extra? */ 0xC8, /* extra? */ -1, /* extra? */ 1, /* extra? */ sp14, /* extra? */ 0);
        M2C_FIELD(arg0, u8 *, 0x48) = 1U;
    }
}
