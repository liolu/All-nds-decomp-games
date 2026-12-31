#include "m2c.h"

void func_0203ea8c();
s32 func_0202c0c8();                /* extern */

void func_ov000_021c3af8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (func_0202c0c8(0x20, 0xE0) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (func_0202c0c8(0x30, 0xA0) << 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 1;
    M2C_FIELD(arg0, s8 *, 9) = 1;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    func_0203ea8c(M2C_FIELD(arg0, s32 *, 4));
}
