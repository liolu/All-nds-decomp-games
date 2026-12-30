#include "m2c.h"

s32 func_02098584();
s32 func_02098564();
void func_0209a0c8();
extern M2C_UNK data_020ecc2c;
extern M2C_UNK data_020ecc40;
extern M2C_UNK data_0211020c;

s32 func_020299b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    if (arg1 == 0xffff) {
        temp_r0 = func_02098584(&data_0211020c, (s16) arg2);
    } else {
        temp_r0 = func_02098564(&data_0211020c, (s16) arg2, (s16) arg1);
    }
    if (temp_r0 != 0) {
        if (arg3 == 0) {
            return 1;
        }
        func_0209a0c8(&data_020ecc2c);
        return 0;
    }
    if (arg3 != 0) {
        return 1;
    }
    func_0209a0c8(&data_020ecc40);
    return 0;
}
