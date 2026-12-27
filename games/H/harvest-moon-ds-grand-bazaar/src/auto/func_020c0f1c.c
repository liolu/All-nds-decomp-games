#include "m2c.h"

M2C_UNK func_020c0f48();                            /* extern */
extern M2C_UNK data_022741a0;

void func_020c0f1c(void) {
    M2C_FIELD(&data_022741a0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_022741a0, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_022741a0, s8 *, 0x24)  = 1;
    M2C_FIELD(&data_022741a0, s32 *, 0x14) = 0;
    func_020c0f48();
}
