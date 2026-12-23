/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203959c();                              /* extern */

void func_02034370(void *arg0) {
    u8 var_r6;
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 4)    = func_0203959c(0U);
    var_r6                       = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x740);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x748);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x73C);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x744);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 0x734);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x738);
    do {
        temp_r4                         = arg0 + (var_r6 * 0x1C);
        M2C_FIELD(temp_r4, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(temp_r4, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(temp_r4, s32 *, 4)    = func_0203959c(var_r6);
        var_r6 += 1;
    } while ((u32) var_r6 < 0x40U);
}
