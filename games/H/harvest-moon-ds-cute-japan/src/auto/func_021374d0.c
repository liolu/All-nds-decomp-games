/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                         /* extern */
s32 func_020c8ca4();                             /* extern */
s32 func_02139ae0();               /* extern */
M2C_UNK func_0214c7ec();                    /* extern */
M2C_UNK func_0214d464();               /* extern */

void func_021374d0(s32 arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_020c8ca4(M2C_FIELD(arg1, u8 *, 4) << 0xA);
    temp_r5 = func_02139ae0(M2C_FIELD(arg1, s32 *, 8), arg2, temp_r0);
    func_020c8c8c(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg1, s32 *, 8) = func_020c8ca4(temp_r5);
    func_0214d464(temp_r0, M2C_FIELD(arg1, s32 *, 8), temp_r5);
    func_0214c7ec(M2C_FIELD(arg1, s32 *, 8), temp_r5);
    M2C_FIELD(arg1, u8 *, 4) = (u8) ((u32) (temp_r5 + 0x3FF) >> 0xA);
    func_020c8c8c(temp_r0);
}
