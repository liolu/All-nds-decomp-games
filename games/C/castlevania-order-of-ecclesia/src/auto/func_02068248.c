#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_02068248(void *arg0, s32 arg1) {
    func_0206a48c();
    M2C_FIELD(data_02151434, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x74)          = (s32) (M2C_FIELD(arg0, s32 *, 0x74) | 8);
    M2C_FIELD(arg0, s32 *, 0x58)          = arg1;
    M2C_FIELD(arg0, s32 *, 0x54)          = arg1;
}
