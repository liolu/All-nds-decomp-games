/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021115a8();                                /* extern */
s32 func_0211d24c();                     /* extern */
s32 func_0211d424(); /* extern */
M2C_UNK func_0211dc00();                      /* extern */
s32 func_0211e004();                          /* extern */
s32 func_0211f28c();                          /* extern */

s32 func_0211e298(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 3) {
        if (func_0211e004(arg0) != 0) {
            return 1;
        }
        return 0;
    }
    if (arg2 < 0x20) {
        if (func_0211e004() != 0) {
            return 1;
        }
        return 0;
    }
    if (func_0211d24c(arg1, arg0 + 0x68) == 0) {
        if (func_0211e004(arg0) != 0) {
            return 1;
        }
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x20) == 0) {
        if (func_0211f28c(arg0) == 0) {
            return 0;
        }
        func_0211dc00(arg0);
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 4;
    if (func_0211d424(M2C_FIELD(arg0, void **, 8), arg0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 4),
                      func_021115a8() - M2C_FIELD(arg0, s32 *, 0x8C), arg1 + 0x20, arg2 - 0x20) != 0) {
        return 1;
    }
    return 0;
}
