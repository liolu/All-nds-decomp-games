#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_020681a0(s32 arg0, s32 arg1) {
    func_0206a48c();
    if (arg1 == 1) {
        M2C_FIELD(data_02151434, u16 *, 0x5C) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x5C) & ~0x10);
        return;
    }
    M2C_FIELD(data_02151434, u16 *, 0x5C) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x5C) | 0x10);
}
