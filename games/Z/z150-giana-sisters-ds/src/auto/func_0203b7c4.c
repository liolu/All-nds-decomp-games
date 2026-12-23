/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020423f4();        /* extern */

void func_0203b7c4(void *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;

    sp0 = 0x400;
    func_020423f4(arg0 + 0x82E, &sp0, arg1, 0);
    temp_r0                        = sp0 - 1;
    sp0                            = temp_r0;
    M2C_FIELD(arg0, s16 *, 0x1030) = (s16) (u8) temp_r0;
    M2C_FIELD(arg0, s16 *, 0x1032) = (s16) (u8) sp0;
    M2C_FIELD(arg0, s8 *, 0x1036)  = 1;
}
