#include "m2c.h"

s32 func_020270b0();                /* extern */
M2C_UNK func_020270d4(); /* extern */
M2C_UNK func_020656a4();                            /* extern */
extern M2C_UNK data_020f3674;

void func_020657f8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r5;

    if (M2C_FIELD(&data_020f3674, s32 *, 4) == 3) {
        func_020656a4();
    }
    M2C_FIELD(&data_020f3674, s32 *, 0xC)  = (s32) M2C_FIELD(&data_020f3674, s32 *, 0x10);
    M2C_FIELD(&data_020f3674, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_020f3674, s32 *, 0)    = arg1;
    M2C_FIELD(&data_020f3674, s32 *, 4)    = 3;
    if (arg2 == 1) {
        var_r5 = -0x10;
    } else {
        var_r5 = 0x10;
    }
    func_020270d4(1, 4, func_020270b0(1, 4), var_r5, M2C_FIELD(&data_020f3674, s32 *, 0));
}
