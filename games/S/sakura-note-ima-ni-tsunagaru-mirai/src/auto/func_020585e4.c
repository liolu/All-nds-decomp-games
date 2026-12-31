#include "m2c.h"

s32 func_020580cc();
s32 func_0203dc78();
extern M2C_UNK data_021bca48;

s32 func_020585e4(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020580cc(arg0, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0203dc78(&data_021bca48, temp_r0);
}
