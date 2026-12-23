/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0202c904();           /* extern */

s32 func_02039790(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    sp0     = temp_r1;
    sp0     = temp_r1 - M2C_FIELD(arg0, s32 *, 0x30);
    func_0202c904(&sp4, &sp0, arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + sp4);
    return 1;
}
