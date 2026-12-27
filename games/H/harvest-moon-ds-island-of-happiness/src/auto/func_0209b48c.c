#include "m2c.h"

M2C_UNK func_020a2c30();           /* extern */

void func_0209b48c(void *arg0, s32 arg1) {
    u8 temp_r2;

    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x25D) * 4)), s32 *, 0x5C) = (s32) M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x15C);
    temp_r2                                                             = M2C_FIELD(arg0, u8 *, 0x25D);
    func_020a2c30(M2C_FIELD((arg0 + (temp_r2 * 4)), s32 *, 0x5C), 0x80, (temp_r2 * 0x16) + 0x29);
    M2C_FIELD(arg0, u8 *, 0x25D) = (u8) (M2C_FIELD(arg0, u8 *, 0x25D) + 1);
}
