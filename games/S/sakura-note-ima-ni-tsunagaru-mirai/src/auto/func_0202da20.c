#include "m2c.h"

M2C_UNK func_0202eaec();           /* extern */
extern M2C_UNK data_020b0580;

void func_0202da20(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x34) = arg3;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    M2C_FIELD(arg0, s32 *, 4)    = 5;
    func_0202eaec(&data_020b0580, arg0);
    if (arg4 != 0) {
        var_r0 = 2;
    } else {
        var_r0 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r0;
}
