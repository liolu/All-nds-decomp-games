#include "m2c.h"

M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_0210f388;

void func_020bda0c(void) {
    func_0207c200(3, 0, 0x10);
    M2C_FIELD(&data_0210f388, u8 *, 1) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 1) + 1);
}
