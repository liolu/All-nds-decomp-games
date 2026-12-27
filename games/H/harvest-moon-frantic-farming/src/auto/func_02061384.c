#include "m2c.h"

M2C_UNK func_0200d624();        /* extern */

void func_02061384(void *arg0, s16 arg1, s16 arg2, s32 *arg3) {
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s16 *, 0x8C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x8E) = arg2;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    sp0                          = *arg3;
    sp4                          = 0x1000;
    func_0200d624(arg0 + 0x7C, &sp4, &sp0);
}
