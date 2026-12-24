#include "m2c.h"

s32 func_0205376c();
void func_0205017c();
extern M2C_UNK data_020e9f40;

s32 func_02050038(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg0 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    if (var_r3 == 0) {
        func_0205376c(0, &data_020e9f40, -2);
        return -2;
    }
    func_0205017c(M2C_FIELD(arg0, s32 *, 0x9C), arg1, arg2);
    return 0;
}
