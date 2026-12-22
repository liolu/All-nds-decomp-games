#include "m2c.h"

s32 func_0209b9f0();       /* extern */
extern M2C_UNK (*data_020c7fb4)();
extern M2C_UNK func_0209b674;

s32 func_0209ba54(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_0209b9f0(arg0, &func_0209b674, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    data_020c7fb4();
    return sp0;
}
