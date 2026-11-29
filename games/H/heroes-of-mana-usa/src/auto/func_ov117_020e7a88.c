#include "m2c.h"

M2C_UNK func_ov117_020ebdf0(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_ov117_020f23c0;

void func_ov117_020e7a88(s32 arg0) {
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 0) = 0x228;
    M2C_FIELD(&data_ov117_020f23c0, s32 *, 8) = 0x530;
    func_ov117_020ebdf0(2, arg0 + 2, 0x24, 0, 0, 0xC);
}
