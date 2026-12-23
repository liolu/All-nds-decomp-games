/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02038010();                   /* extern */
s32 func_0204347c();                                /* extern */

void func_0203b258(void *arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r0;

    if (func_0204347c() != 0) {
        temp_r0                      = M2C_FIELD(arg0, void **, 4);
        temp_r1                      = M2C_FIELD(temp_r0, s32 *, 0x724);
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x1C) =
            func_02038010(M2C_FIELD((temp_r0 + (0x1C * M2C_FIELD(arg0, u8 *, 8))), s32 *, 0x10), temp_r1, arg1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) =
        func_02038010(M2C_FIELD((M2C_FIELD(arg0, void **, 4) + (0x1C * M2C_FIELD(arg0, u8 *, 8))), s32 *, 0x18), 0, arg1);
}
