#include "m2c.h"

M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_0210f388;

void func_0206c724(void) {
    func_0207c200(3, 0, 0x10);
    M2C_FIELD(&data_0210f388, u8 *, 4) = (u8) (M2C_FIELD(&data_0210f388, u8 *, 4) + 1);
}
