#include "m2c.h"

M2C_UNK func_020279a0(void *, s32, u8, u8, s32);    /* extern */

void func_ov007_020beea0(void *arg0, u8 arg1, u8 arg2) {
    M2C_FIELD(arg0, u8 *, 0x2C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x2D) = arg2;
    func_020279a0(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 0x44) + (M2C_FIELD(arg0, u16 *, 0x28) << 5), M2C_FIELD(arg0, u8 *, 0x2C),
                  M2C_FIELD(arg0, u8 *, 0x2D), 4);
}
