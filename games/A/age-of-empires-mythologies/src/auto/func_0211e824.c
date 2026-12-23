/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211e844();                            /* extern */
extern M2C_UNK data_0216a9a0;
extern M2C_UNK data_0216a9c0;

void func_0211e824(void) {
    M2C_FIELD(&data_0216a9a0, s32 *, 0x18) = 0;
    M2C_FIELD(&data_0216a9a0, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_0216a9c0, s8 *, 4)     = 1;
    M2C_FIELD(&data_0216a9a0, s32 *, 0x14) = 0;
    func_0211e844();
}
