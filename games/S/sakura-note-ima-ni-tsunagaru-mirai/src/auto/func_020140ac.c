#include "m2c.h"

s32 func_02010e50();
s32 func_020140ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02010e50(9, arg3 | 0x02004100, 0) < 0) {
        return 0;
    }
    if (func_02010e50(9, ((u32) arg0 >> 0x10) | 0x10000, 0) < 0) {
        return 0;
    }
    if (func_02010e50(9, (u16) arg0 | 0x20000, 0) < 0) {
        return 0;
    }
    if (func_02010e50(9, ((u32) arg1 >> 0x10) | 0x30000, 0) < 0) {
        return 0;
    }
    if (func_02010e50(9, (u16) arg1 | 0x40000, 0) < 0) {
        return 0;
    }
    if (func_02010e50(9, ((u32) arg2 >> 0x10) | 0x50000, 0) < 0) {
        return 0;
    }
    if (func_02010e50(9, 0x01060000 | (u16) arg2, 0) >= 0) {
        return 1;
    }
    return 0;
}
