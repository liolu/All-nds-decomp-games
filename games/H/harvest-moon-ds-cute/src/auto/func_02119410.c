#include "m2c.h"

s32 func_020b1de0(s32);                             /* extern */
M2C_UNK func_020b1df8(s32);                         /* extern */
s32 func_0211bce0(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_0212cb88(s32, s32);                    /* extern */
M2C_UNK func_0212d958(s32, s32, s32);               /* extern */

void func_02119410(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020b1de0(M2C_FIELD(arg1, u8 *, 4) << 0xA);
    temp_r5 = func_0211bce0(M2C_FIELD(arg1, s32 *, 8), arg2, temp_r0);
    func_020b1df8(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8) = func_020b1de0(temp_r5);
    func_0212d958(temp_r0, M2C_FIELD(arg1, s32 *, 8), temp_r5);
    func_0212cb88(M2C_FIELD(arg1, s32 *, 8), temp_r5);
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((u32) (temp_r5 + 0x3FF) >> 0xA);
    func_020b1df8(temp_r0);
}
