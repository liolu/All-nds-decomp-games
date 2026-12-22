#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_02067c24(s32 arg0, s8 arg1, s8 arg2) {
    func_0206a48c();
    M2C_FIELD(data_02151434, s8 *, 0x60) = arg1;
    M2C_FIELD(data_02151434, s8 *, 0x61) = arg2;
}
