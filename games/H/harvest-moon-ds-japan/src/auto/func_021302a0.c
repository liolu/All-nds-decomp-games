/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                         /* extern */
s32 func_020c4320();                             /* extern */
s32 func_02131fb8();               /* extern */
M2C_UNK func_02144c38();                    /* extern */
M2C_UNK func_02145b04();               /* extern */

void func_021302a0(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020c4320(M2C_FIELD(arg1, u8 *, 4) << 0xA);
    temp_r5 = func_02131fb8(M2C_FIELD(arg1, s32 *, 8), arg2, temp_r0);
    func_020c4308(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8) = func_020c4320(temp_r5);
    func_02145b04(temp_r0, M2C_FIELD(arg1, s32 *, 8), temp_r5);
    func_02144c38(M2C_FIELD(arg1, s32 *, 8), temp_r5);
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((u32) (temp_r5 + 0x3FF) >> 0xA);
    func_020c4308(temp_r0);
}
