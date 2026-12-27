#include "m2c.h"

M2C_UNK func_02037284();   /* extern */
extern M2C_UNK data_02150ab0;

s32 func_0204d6e0(s8 arg0, s8 arg1, s16 arg2, s8 arg3) {
    if (M2C_FIELD(&data_02150ab0, u8 *, 8) != 6) {
        return 0;
    }
    M2C_FIELD(&data_02150ab0, s8 *, 9) = arg0;
    M2C_FIELD(&data_02150ab0, s8 *, 6) = arg3;
    M2C_FIELD(&data_02150ab0, s8 *, 4) = arg3;
    if (arg3 != 0) {
        func_02037284(6, 4, 1);
        func_02037284(6, 4, 0);
    }
    M2C_FIELD(&data_02150ab0, u8 *, 8)    = 0U;
    M2C_FIELD(&data_02150ab0, s8 *, 7)    = arg1;
    M2C_FIELD(&data_02150ab0, s16 *, 0xA) = arg2;
    return 1;
}
