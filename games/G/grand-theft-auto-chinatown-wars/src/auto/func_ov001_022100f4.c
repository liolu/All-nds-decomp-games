/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d00();               /* extern */
extern s32 data_ov001_0221d910;

void func_ov001_022100f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = arg0;
    var_r6 = 0;
    var_r4 = data_ov001_0221d910 + 4 + (arg1 * 2);
    if (arg3 > 0) {
        sp0 = arg2 * 2;
        do {
            func_02136d00(var_r5, var_r4, sp0);
            var_r6 += 1;
            var_r5 += 0x40;
            var_r4 += 0x40;
        } while (var_r6 < arg3);
    }
}
