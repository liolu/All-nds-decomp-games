/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020110b4();
extern M2C_UNK data_021818e4;

void func_ov148_02238990(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA8);
    if (temp_r1 != 1) {
        if ((M2C_FIELD(arg0, s32 *, 0xA4) == 2) && (temp_r1 == 2)) {
            func_020110b4((s32) &data_021818e4, 0x335, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
            return;
        }
        func_020110b4((s32) &data_021818e4, 0x150, 0x50, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    }
}
