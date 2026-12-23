#include "m2c.h"

M2C_UNK func_02067c68();        /* extern */

void func_ov006_020d4c84(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x110);
    M2C_FIELD(arg0, s32 *, 0xC8) = temp_r1;
    func_02067c68(arg0, temp_r1, 1);
    M2C_FIELD(arg0, s8 *, 0xF8)   = 1;
    M2C_FIELD(arg0, s8 *, 0xF9)   = 1;
    M2C_FIELD(arg0, s32 *, 0x58)  = 0x18;
    M2C_FIELD(arg0, u16 *, 0x1C)  = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) | 1);
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
}
