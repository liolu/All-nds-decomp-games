/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020110b4();
extern M2C_UNK data_021818e4;

void func_ov148_022389e4(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_r1 != arg1) {
        if (arg1 == 0x10D) {
            func_020110b4((s32) &data_021818e4, 0x275, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        } else if (temp_r1 == 0x9B) {
            func_020110b4((s32) &data_021818e4, 0x276, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}
