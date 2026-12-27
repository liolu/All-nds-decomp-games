#include "m2c.h"

M2C_UNK func_0200d624();        /* extern */

void func_020963bc(void *arg0, s32 *arg1, s32 *arg2) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    sp8                         = *arg1;
    spC                         = 0x1000;
    func_0200d624(arg0, &spC, &sp8);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    sp0                          = *arg2;
    sp4                          = 0x1000;
    func_0200d624(arg0 + 0x10, &sp4, &sp0);
    M2C_FIELD(arg0, s8 *, 0x21) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x24) & 4) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
}
