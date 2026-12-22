#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_02067d0c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0206a48c();
    M2C_FIELD(data_02151434, s32 *, 0x20) = arg1;
    M2C_FIELD(data_02151434, s32 *, 0x6C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40)          = 0x8000;
    M2C_FIELD(arg0, s32 *, 0x4C)          = arg3;
}
