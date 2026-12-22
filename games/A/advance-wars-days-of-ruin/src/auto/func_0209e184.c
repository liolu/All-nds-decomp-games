#include "m2c.h"

M2C_UNK func_02088da8();                            /* extern */

void func_0209e184(void *arg0, s8 arg1, u32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s8 *, 0x5A)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (arg2 >> 5);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((M2C_FIELD(arg0, s32 *, 0x40) & ~0x03FC0000) | ((u32) (arg3 << 0x18) >> 6));
    func_02088da8();
}
