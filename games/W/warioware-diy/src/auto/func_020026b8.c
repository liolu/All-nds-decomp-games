/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002700();                                /* extern */
M2C_UNK func_02002718();                            /* extern */
s32 func_020027f8(); /* extern */
extern M2C_UNK data_020c88a0;

s32 func_020026b8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = func_02002700();
    temp_r5 = func_020027f8(&data_020c88a0, arg0, arg1, arg2);
    if (temp_r4 != 0) {
        func_02002718();
    }
    return temp_r5;
}
