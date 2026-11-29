#include "m2c.h"

M2C_UNK func_ov117_020e6f1c(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_ov117_020ed4c0;

void func_ov117_020e2bf0(s32 arg0) {
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 0) = 0x278;
    M2C_FIELD(&data_ov117_020ed4c0, s32 *, 8) = 0x530;
    func_ov117_020e6f1c(2, arg0 + 2, 0x26, 0, 0, 0xC);
}
