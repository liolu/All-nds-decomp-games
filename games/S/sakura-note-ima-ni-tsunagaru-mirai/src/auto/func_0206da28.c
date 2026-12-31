#include "m2c.h"

s32 func_0206da28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r3;

    var_r2 = arg2;
    var_r3 = arg3;
    var_ip = arg1 - var_r2;
    if (var_ip < 0) {
        var_r0 = 0 - var_ip;
    } else {
        var_r0 = var_ip;
    }
    if (var_r0 >= 0x8000) {
        if (var_ip >= 0) {
            var_ip += 0xFFFF0001;
        } else {
            var_ip += 0xFFFF;
        }
    }
    if (var_ip < 0) {
        var_r0_2 = 0 - var_ip;
    } else {
        var_r0_2 = var_ip;
    }
    if (var_r0_2 >= var_r3) {
        if (var_ip < 0) {
            var_r3 = 0 - var_r3;
        }
        var_r2 = arg1 - var_r3;
    }
    return (s32) (u16) var_r2;
}
