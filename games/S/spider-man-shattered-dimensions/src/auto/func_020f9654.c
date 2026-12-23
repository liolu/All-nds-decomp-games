/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039998();                 /* extern */
M2C_UNK func_0203a1cc();                 /* extern */
M2C_UNK func_020f969c();                            /* extern */

s32 func_020f9654(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    if (arg2 == 0) {
        return 0;
    }
    func_020f969c();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x3C);
    func_0203a1cc(arg0 + 4, 0xF);
    M2C_FIELD(arg0, s32 *, 4) = temp_r4;
    func_02039998(arg0 + 0x40 + (0x18 * temp_r4), arg1);
    M2C_FIELD((arg0 + (0x18 * M2C_FIELD(arg0, s32 *, 4))), s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1A8)                                       = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + 1);
    return 1;
}
