/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                         /* extern */
s32 func_020c3020();                             /* extern */
s32 func_02130250();               /* extern */
M2C_UNK func_02142d54();                    /* extern */
M2C_UNK func_02143c80();               /* extern */

void func_0212e594(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020c3020(M2C_FIELD(arg1, u8 *, 4) << 0xA);
    temp_r5 = func_02130250(M2C_FIELD(arg1, s32 *, 8), arg2, temp_r0);
    func_020c3008(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8) = func_020c3020(temp_r5);
    func_02143c80(temp_r0, M2C_FIELD(arg1, s32 *, 8), temp_r5);
    func_02142d54(M2C_FIELD(arg1, s32 *, 8), temp_r5);
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((u32) (temp_r5 + 0x3FF) >> 0xA);
    func_020c3008(temp_r0);
}
