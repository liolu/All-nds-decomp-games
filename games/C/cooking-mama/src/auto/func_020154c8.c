/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020154c8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_lr;
    s32 temp_ip;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 temp_r3;

    var_r1 = arg1;
    var_r2 = arg2;
    var_lr = arg0;
    if (var_r2 == 0) {
        return arg0;
    }
loop_2:
    temp_r3 = *(u8 *) var_r1;
    var_r1 += 1;
    temp_ip        = var_lr;
    *(u8 *) var_lr = temp_r3;
    var_lr += 1;
    if (*(u8 *) temp_ip == 0) {
        for (var_r2_2 = var_r2 - 1; var_r2_2 != 0; var_r2_2 -= 1) {
            *(u8 *) var_lr = 0;
            var_lr += 1;
        }
        return arg0;
    }
    var_r2 -= 1;
    if (var_r2 == 0) {
        return arg0;
    }
    goto loop_2;
}
