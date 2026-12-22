#include "m2c.h"

M2C_UNK func_0200dedc();                   /* extern */
extern M2C_UNK data_02168ff8;

void func_020e4e8c(void *arg0) {
    func_0200dedc(&data_02168ff8);
    M2C_FIELD(arg0, u8 *, 0x3C) = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) | 2);
}
