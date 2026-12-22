#include "m2c.h"

M2C_UNK func_0206a48c();                            /* extern */
extern void *data_02151434;

void func_02066d08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r6;

    var_r6 = arg1;
    func_0206a48c();
    if ((M2C_FIELD(data_02151434, s32 *, 0x20) == 0) && !(M2C_FIELD(arg0, s32 *, 0x74) & 0x80)) {
        var_r6 = 0 - var_r6;
    }
    M2C_FIELD(data_02151434, s32 *, 0x2C) = var_r6;
    M2C_FIELD(data_02151434, s32 *, 0x30) = arg2;
    M2C_FIELD(data_02151434, s32 *, 0x34) = arg3;
}
