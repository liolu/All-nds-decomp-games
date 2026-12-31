#include "m2c.h"

s32 func_020347cc(s32 arg0, s32 arg1) {
    s32 temp_r2_2;
    s32 var_ip;
    s32 var_lr;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;
    void *temp_r2;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r4 = 0;
    var_r3 = 0;
    do {
        temp_r2 = *(M2C_UNK *)var_r0;
        if (temp_r2 != 0) {
            temp_r2_2 = M2C_FIELD(temp_r2, s32 *, 0x224);
            if (temp_r2_2 <= 0x1A) {
                var_r4 |= 2;
            } else if (temp_r2_2 >= 0xA0) {
                var_r4 |= 1;
            } else {
                var_r4 |= 4;
            }
        }
        var_r3 += 1;
        var_r0 += 0x24;
    } while (var_r3 < 0x40);
    var_lr = 1;
    if (var_r1 <= 0x1A) {
        var_r0_2 = 2;
        var_ip = 1;
        var_lr = -1;
    } else if (var_r1 >= 0xA0) {
        var_r0_2 = 1;
        var_ip = 0;
    } else {
        var_r0_2 = 4;
        var_ip = 2;
    }
    if (var_r4 & var_r0_2) {
        var_r5 = 0;
loop_15:
        if (!(var_r4 & (1 << var_ip))) {
            switch (var_ip) {                       /* irregular */
            case 0:
                var_r1 = 0xA0;
                break;
            case 1:
                var_r1 = 0x1A;
                break;
            default:
                var_r1 = 0x60;
                break;
            }
        } else {
            var_ip += var_lr;
            if (var_ip >= 3) {
                var_ip = 0;
            } else if (var_ip < 0) {
                var_ip = 2;
            }
            var_r5 += 1;
            if (var_r5 < 3) {
                goto loop_15;
            }
        }
    }
    return var_r1;
}
