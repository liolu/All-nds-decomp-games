/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c804();
void func_0200cb3c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r6;
    s32 var_r4;
    u8 var_r5;

    var_r4 = 0;
    sp0    = arg0;
    sp4    = arg1;
    var_r5 = 0;
    do {
        temp_r6 = var_r5 * 4;
        func_0200c804(sp0 + (var_r5 * 0x78), sp4 + var_r4, *(s32 *) ((s8 *) arg2 + temp_r6));
        var_r4 += *(s32 *) ((s8 *) arg2 + temp_r6);
        var_r5 += 1;
    } while ((u32) var_r5 < 3U);
}
