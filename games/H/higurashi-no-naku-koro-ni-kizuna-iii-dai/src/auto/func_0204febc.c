#include "m2c.h"

s32 func_0205376c();
s64 func_0205015c();
extern M2C_UNK data_020e9f04;

s32 func_0204febc(void *arg0, void *arg1) {
    s64 temp_ret;
    s32 var_r1;

    if (arg0 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        func_0205376c(0, &data_020e9f04, -2);
        return -2;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xAC) == 0) {
            M2C_FIELD(arg1, s32 *, 0) = 0;
            M2C_FIELD(arg1, s32 *, 4) = 0;
        } else {
            temp_ret                  = func_0205015c(M2C_FIELD(arg0, s32 *, 0x9C));
            M2C_FIELD(arg1, s32 *, 0) = (s32) temp_ret;
            M2C_FIELD(arg1, s32 *, 4) = (s32) (temp_ret >> 32);
        }
    }
    return 0;
}
