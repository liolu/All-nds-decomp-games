#include "m2c.h"

s32 func_0203df8c();
extern M2C_UNK func_0203e4b4;
extern M2C_UNK func_0203e50c;
extern M2C_UNK func_0203e578;
extern M2C_UNK func_0203e588;

M2C_UNK *func_0203e470(s32 arg0, s32 arg1) {
    M2C_UNK *var_r0;

    if (func_0203df8c() != 0) {
        if (arg1 == 0) {
            var_r0 = &func_0203e4b4;
        } else {
            var_r0 = &func_0203e50c;
        }
        return var_r0;
    }
    if (arg1 == 2) {
        return &func_0203e588;
    }
    return &func_0203e578;
}
