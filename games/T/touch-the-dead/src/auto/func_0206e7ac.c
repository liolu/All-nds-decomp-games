/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020707c8();           /* extern */
s32 func_02097b64();                        /* extern */

void func_0206e7ac(void *arg0, u16 arg1) {
    s32 temp_r6;

    temp_r6                      = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x28) = func_020707c8(arg0, temp_r6, M2C_FIELD(arg0, u16 *, 0x2C) * 0x18, arg1 * 0x18);
    M2C_FIELD(arg0, u16 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) =
        (s32) (M2C_FIELD(arg0, s32 *, 0x28) + (func_02097b64(M2C_FIELD(arg0, s32 *, 0x14) - temp_r6, 0x18) * 0x18));
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + (0x18 * M2C_FIELD(arg0, u16 *, 0x2C)));
}
