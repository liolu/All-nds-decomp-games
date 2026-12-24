#include "m2c.h"

s32 func_020101dc(s32);                             /* extern */
M2C_UNK func_0201bb74(void *, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_0201f9fc(s32, s32);                    /* extern */

void func_0201b988(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    if (func_020101dc(arg1) <= 0) {
        return;
    }
    func_0201f9fc(arg0 + 0x78, arg1);
    if (M2C_FIELD(arg0, s32 *, 0x84) != 0) {
        func_0201bb74(arg0, M2C_FIELD(arg0, s32 *, 0x9C), 1, M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 0x98) = (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x5C) * 4)), s32 *, 0x3C) - 1);
        return;
    }
    func_0201bb74(arg0, M2C_FIELD(arg0, s32 *, 0xBC), 1, M2C_FIELD(arg0, s32 *, 0x7C));
    M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x5C) * 4)), s32 *, 0x4C) - 1);
}
