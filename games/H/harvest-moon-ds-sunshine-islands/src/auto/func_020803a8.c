#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */

void func_020803a8(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1C)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    M2C_FIELD(arg0, s32 *, 0x14) = arg4;
    func_0202b064(M2C_FIELD(arg0, s32 *, 0x18), (u16) (M2C_FIELD(arg0, u8 *, 0x1C) * 2));
}
