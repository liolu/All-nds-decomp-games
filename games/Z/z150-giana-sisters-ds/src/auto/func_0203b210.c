/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02037f9c();                   /* extern */
s32 func_0204347c();                                /* extern */

void func_0203b210(void *arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r0;

    if (func_0204347c() != 0) {
        temp_r0                      = M2C_FIELD(arg0, void **, 4);
        temp_r1                      = M2C_FIELD(temp_r0, s32 *, 0x728);
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x10) =
            func_02037f9c(M2C_FIELD((temp_r0 + (0x1C * M2C_FIELD(arg0, u8 *, 8))), s32 *, 0x10), temp_r1, arg1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) =
        func_02037f9c(M2C_FIELD((M2C_FIELD(arg0, void **, 4) + (0x1C * M2C_FIELD(arg0, u8 *, 8))), s32 *, 0x18), 0, arg1);
}
