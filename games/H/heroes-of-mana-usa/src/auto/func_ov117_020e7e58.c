#include "m2c.h"

M2C_UNK func_ov117_020e4f88(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov117_020e4fb8();                      /* extern */
M2C_UNK func_ov117_020e4ff8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov117_020f23c0;

void func_ov117_020e7e58(void) {
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 4)   = 1;
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xC) = 1;
    func_ov117_020e4fb8();
    if (((u32) (M2C_FIELD(&data_ov117_020f23c0, s32 *, 0xAB0) << 7) >> 0x1F) != 0) {
        func_ov117_020e4ff8(0xF0, 0x10, 9, 1);
    }
    func_ov117_020e4f88(0, 0x400);
}
