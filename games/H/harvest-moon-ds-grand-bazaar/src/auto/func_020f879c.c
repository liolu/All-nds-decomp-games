#include "m2c.h"

M2C_UNK func_020f62f8();                /* extern */
M2C_UNK func_02116efc();                            /* extern */
s32 func_021221e4();                                /* extern */
extern M2C_UNK data_0227e4d4;

void func_020f879c(void) {
    func_02116efc();
    M2C_FIELD(&data_0227e4d4, s32 *, 4) = func_021221e4();
    func_020f62f8(9, 0xFFFE8515);
    *M2C_FIELD(&data_0227e4d4, s32 **, 0) = 0;
}
