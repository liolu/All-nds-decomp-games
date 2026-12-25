/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

void func_020784a4(u16 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r4;
    u16 *var_r0;
    u16 temp_ip;

    var_r0 = arg0;
    var_r5 = 0;
    var_r7 = var_r5;
    var_r4 = var_r5;
    do {
        var_r6 = var_r4;
    loop_2:
        temp_ip = *(u16 *) ((var_r6 * 2) + (arg1 + (var_r7 * 2)));
        var_r6 += arg2;
        *var_r0 = temp_ip;
        var_r0 += 1;
        if (var_r6 < 0x100) {
            goto loop_2;
        }
        var_r5 += arg3;
        var_r7 += arg3 << 8;
    } while (var_r5 < 0xC0);
}
