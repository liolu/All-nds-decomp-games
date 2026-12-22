#include "m2c.h"

s32 func_02036e2c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if (arg1 <= 8) {
        if (arg2 <= 8) {
            return 0;
        }
        if (arg2 <= 0x10) {
            return 0x8000;
        }
        if (arg2 <= 0x20) {
            var_r0_3 = 0x40008000;
        } else {
            var_r0_3 = 0xC0008000;
        }
        return var_r0_3;
    }
    if (arg1 <= 0x10) {
        if (arg2 <= 8) {
            return 0x4000;
        }
        if (arg2 <= 0x10) {
            return 0x40000000;
        }
        if (arg2 <= 0x20) {
            var_r0_2 = 0x80008000;
        } else {
            var_r0_2 = 0xC0008000;
        }
        return var_r0_2;
    }
    if (arg1 <= 0x20) {
        if (arg2 <= 8) {
            return 0x40004000;
        }
        if (arg2 <= 0x10) {
            return 0x80004000;
        }
        if (arg2 <= 0x20) {
            var_r0 = 0x80000000;
        } else {
            var_r0 = 0xC0008000;
        }
        return var_r0;
    }
    if (arg2 <= 0x20) {
        return 0xC0004000;
    }
    return 0xC0000000;
}
