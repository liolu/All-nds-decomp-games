/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020110b4();
extern M2C_UNK data_021818e4;

void func_ov165_02236d88(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x265) == 0) {
        func_020110b4((s32) &data_021818e4, 0x2EB, 0x40, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        M2C_FIELD(arg0, u8 *, 0x265) = 1U;
    }
}
