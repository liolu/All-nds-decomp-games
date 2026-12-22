/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02066468(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s16 temp_r3;
    s16 temp_r6;
    s16 temp_r7;
    s16 temp_r8;
    s32 var_ip;
    s32 var_lr;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r5;

    temp_r8 = M2C_FIELD(arg3, s16 *, 0);
    var_ip  = 0;
    var_r4  = 0;
    var_lr  = 0;
    var_r5  = 0;
    if (arg0 < (s32) temp_r8) {
        var_r4 = temp_r8 - arg0;
        var_ip = 1;
    } else {
        temp_r7 = M2C_FIELD(arg3, s16 *, 4);
        if (arg0 > (s32) (temp_r8 + temp_r7)) {
            var_r4 = (arg0 - temp_r8) - temp_r7;
            var_ip = 1;
        }
    }
    temp_r6 = M2C_FIELD(arg3, s16 *, 2);
    if (arg1 < (s32) temp_r6) {
        var_r5 = temp_r6 - arg1;
        var_lr = 1;
    } else {
        temp_r3 = M2C_FIELD(arg3, s16 *, 6);
        if (arg1 > (s32) (temp_r6 + temp_r3)) {
            var_r5 = (arg1 - temp_r6) - temp_r3;
            var_lr = 1;
        }
    }
    if ((var_lr == 0) && (var_ip == 0)) {
        return 1;
    }
    if ((var_ip != 0) && (var_lr != 0)) {
        if ((s32) ((var_r4 * var_r4) + (var_r5 * var_r5)) <= (s32) (arg2 * arg2)) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    var_r0 = 1;
    if (var_ip != 0) {
        if (var_r4 > arg2) {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (var_r5 > arg2) {
        var_r0 = 0;
    }
    return var_r0;
}
