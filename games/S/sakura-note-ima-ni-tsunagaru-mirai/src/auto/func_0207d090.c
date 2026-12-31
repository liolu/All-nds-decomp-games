#include "m2c.h"

s32 func_0203c76c();
extern M2C_UNK data_021bca48;

s32 func_0207d090(s32 arg0, s32 arg1) {
    s32 temp_r1;

    if (arg1 >= 0) {
        temp_r1 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x38);
        if (temp_r1 >= 0) {
            if (func_0203c76c(&data_021bca48, temp_r1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
