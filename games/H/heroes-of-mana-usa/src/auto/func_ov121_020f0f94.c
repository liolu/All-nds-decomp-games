#include "m2c.h"

M2C_UNK func_ov121_020eadec(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov121_020eae48();                      /* extern */
extern M2C_UNK data_ov121_020f6d40;

void func_ov121_020f0f94(void) {
    M2C_FIELD(&data_ov121_020f6d40, s32 *, 0) = 1;
    M2C_FIELD(&data_ov121_020f6d40, s32 *, 8) = 1;
    func_ov121_020eae48();
    func_ov121_020eadec(0, 0x400);
}
