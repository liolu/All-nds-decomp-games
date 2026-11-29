#include "m2c.h"

M2C_UNK func_ov121_020e7728(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov121_020ec554(M2C_UNK);               /* extern */
extern M2C_UNK data_ov121_020f1b60;

void func_ov121_020ee468(void) {
    M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) = (s32) ((M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) & ~1) | 1);
    func_ov121_020e7728(-0x10, 3, 1);
    func_ov121_020ec554(0);
    M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) = (s32) (M2C_FIELD(&data_ov121_020f1b60, s32 *, 0xA4C) & ~1);
}
