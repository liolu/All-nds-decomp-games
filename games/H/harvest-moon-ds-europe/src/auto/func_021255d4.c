#include "m2c.h"

s32 func_020bf27c(s32);                             /* extern */
M2C_UNK func_020bf294(s32);                         /* extern */
s32 func_02127510(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_02139098(s32, s32);                    /* extern */
M2C_UNK func_02139ea8(s32, s32, s32);               /* extern */

void func_021255d4(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020bf27c(M2C_FIELD(arg1, u8 *, 4) << 0xA);
    temp_r5 = func_02127510(M2C_FIELD(arg1, s32 *, 8), arg2, temp_r0);
    func_020bf294(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8) = func_020bf27c(temp_r5);
    func_02139ea8(temp_r0, M2C_FIELD(arg1, s32 *, 8), temp_r5);
    func_02139098(M2C_FIELD(arg1, s32 *, 8), temp_r5);
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((u32) (temp_r5 + 0x3FF) >> 0xA);
    func_020bf294(temp_r0);
}
