#include "m2c.h"

s32 func_0209b928(); /* extern */
extern M2C_UNK (*data_020c7fb4)();
extern M2C_UNK func_0209b674;

s32 func_0209b9ac(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 temp_r0;

    temp_r0 = func_0209b928(arg0, arg1, arg2, &func_0209b674, &sp4);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020c7fb4();
    return sp4;
}
