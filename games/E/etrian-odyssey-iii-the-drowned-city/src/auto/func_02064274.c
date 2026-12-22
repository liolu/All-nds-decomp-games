/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
void *func_02064424();                              /* extern */
s32 func_02065fe0();                                /* extern */
M2C_UNK func_02069178();    /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_0206944c();                    /* extern */

void func_02064274(void) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0                         = func_02064424();
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x78) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x80) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 4;
    M2C_FIELD(temp_r0, s32 *, 0x30) = 0x20;
    M2C_FIELD(temp_r0, s32 *, 0x34) = 0xA;
    M2C_FIELD(temp_r0, s32 *, 0x38) = 9;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0x5B;
    M2C_FIELD(temp_r0, s32 *, 0x40) = 0x62;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x63;
    M2C_FIELD(temp_r0, s32 *, 0x48) = func_02065fe0();
    func_020060d8(temp_r0 + 0x86, 0, 0x14);
    temp_r0_2                       = func_020693f8(7);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = temp_r0_2;
    func_0206944c(temp_r0_2, M2C_FIELD(temp_r0, s32 *, 0x24));
    func_02069178(temp_r0 + 0x50, 6, -0x60);
}
