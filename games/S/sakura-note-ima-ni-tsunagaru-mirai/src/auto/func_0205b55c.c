/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02057bf4();
s32 func_02053dc0();
extern void *data_021c1500;

s32 func_0205b55c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    sp0 = arg1;
    sp4 = arg2;
    if (M2C_FIELD(data_021c1500, s32 *, 0x3148) & 0x10) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        return 0;
    }
    *(s32 *) arg5 = 0;
    sp8 = 0;
    *(s32 *) arg6 = 0;
    if (func_02057bf4(arg0) == 0) {
        var_r6 = (arg3 >= 0) ? arg3 : -arg3;
        var_r7 = (arg4 >= 0) ? arg4 : -arg4;
        var_r4 = 0x8000;
        var_r5 = var_r4 - 0x10000;
        do {
            if (var_r6 > 0x8000) {
                var_r8 = (arg3 >= 0) ? var_r4 : var_r5;
                var_r6 -= 0x8000;
            } else {
                var_r8 = arg3;
                var_r6 = 0;
            }
            if (var_r7 > 0x8000) {
                var_r9 = (arg4 >= 0) ? var_r4 : var_r5;
                var_r7 -= 0x8000;
            } else {
                var_r9 = arg4;
                var_r7 = 0;
            }
            var_r4 += 0x8000;
            var_r5 -= 0x8000;
            sp8 = func_02053dc0(data_021c1500, sp0 + var_r8, sp4 + var_r9);
            if (sp8 == 0) {
                *(s32 *) arg5 = var_r8;
                *(s32 *) arg6 = var_r9;
            }
            if (sp8 != 0) {
                break;
            }
        } while (var_r6 != 0 || var_r7 != 0);
    }
    if (sp8 != 0) {
        return 1;
    }
    return 0;
}
