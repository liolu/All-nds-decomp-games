#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_020682ec(void *arg0, s16 arg1, s16 arg2) {
    func_0206a48c();
    M2C_FIELD(arg0, s16 *, 0x66)          = arg1;
    M2C_FIELD(arg0, s16 *, 0x68)          = arg2;
    M2C_FIELD(data_02151434, u16 *, 0x5C) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x5C) | 8);
}
