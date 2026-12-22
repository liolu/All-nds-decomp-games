#include "m2c.h"

M2C_UNK func_0208ca2c();      /* extern */

void func_020893a8(void *arg0, u32 arg1, s32 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (arg1 >> 5);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((M2C_FIELD(arg0, s32 *, 0x40) & ~0x03FC0000) | ((u32) (arg2 << 0x18) >> 6));
    M2C_FIELD(arg0, s16 *, 0x5C) = arg3;
    func_0208ca2c(arg1, arg2, arg3, 2);
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 0x49)  = 0;
}
