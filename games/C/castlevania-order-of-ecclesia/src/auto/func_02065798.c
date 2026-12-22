#include "m2c.h"

M2C_UNK func_020270d4(); /* extern */
extern M2C_UNK data_020f3674;
extern s32 data_02151224;

void func_02065798(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_r2;

    M2C_FIELD(&data_020f3674, s32 *, 0xC)  = -1;
    M2C_FIELD(&data_020f3674, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_020f3674, s32 *, 0)    = arg1;
    M2C_FIELD(&data_020f3674, s32 *, 4)    = 1;
    data_02151224                          = 0;
    if (arg2 == 1) {
        var_r2 = -0x10;
    } else {
        var_r2 = 0x10;
    }
    func_020270d4(1, 4, var_r2, 0, M2C_FIELD(&data_020f3674, s32 *, 0));
}
