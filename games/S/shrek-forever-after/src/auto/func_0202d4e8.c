/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202ddc0();                           /* extern */

void func_0202d4e8(s32 arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = func_0202ddc0(arg0 + 0x20);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(temp_r0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(temp_r0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
        M2C_FIELD(temp_r0, u8 *, 0xC)   = (u8) M2C_FIELD(arg1, u8 *, 0xC);
        M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
        M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
        M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    }
}
