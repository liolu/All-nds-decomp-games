#include "m2c.h"

M2C_UNK func_0207c200();   /* extern */
M2C_UNK func_02095ca8();                     /* extern */
extern M2C_UNK data_0210f388;

void func_020bd9d8(void) {
    func_02095ca8(0x10);
    func_0207c200(3, 1, 0x10);
    M2C_FIELD(&data_0210f388, u8 *, 1) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 1) + 1);
}
