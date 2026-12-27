#include "m2c.h"

s32 func_020ca158(s32);                             /* extern */
M2C_UNK func_020ca170(s32);                         /* extern */
s32 func_021324f0(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_021436e0(s32, s32);                    /* extern */
M2C_UNK func_02144478(s32, s32, s32);               /* extern */

void func_021305b4(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020ca158(M2C_FIELD(arg1, u8 *, 4) << 0xA);
    temp_r5 = func_021324f0(M2C_FIELD(arg1, s32 *, 8), arg2, temp_r0);
    func_020ca170(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8) = func_020ca158(temp_r5);
    func_02144478(temp_r0, M2C_FIELD(arg1, s32 *, 8), temp_r5);
    func_021436e0(M2C_FIELD(arg1, s32 *, 8), temp_r5);
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((u32) (temp_r5 + 0x3FF) >> 0xA);
    func_020ca170(temp_r0);
}
