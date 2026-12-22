#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_02066d60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    func_0206a48c();
    if (M2C_FIELD(arg0, s32 *, 0x74) & 0x80) {
        var_r0 = arg1;
    } else {
        var_r0 = 0 - arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x3C)          = var_r0;
    M2C_FIELD(arg0, s32 *, 0x40)          = arg2;
    M2C_FIELD(arg0, s32 *, 0x4C)          = arg3;
    M2C_FIELD(data_02151434, s32 *, 0x74) = arg1;
    M2C_FIELD(data_02151434, u16 *, 0x56) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x56) | 0x10);
    M2C_FIELD(data_02151434, u16 *, 0x58) = (u16) (M2C_FIELD(data_02151434, u16 *, 0x58) | 0x10);
}
