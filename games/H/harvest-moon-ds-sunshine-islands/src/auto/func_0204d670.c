#include "m2c.h"

M2C_UNK func_02037284();   /* extern */
extern M2C_UNK data_02150ab0;

s32 func_0204d670(s8 arg0, s8 arg1, s8 arg2) {
    if (M2C_FIELD(&data_02150ab0, u8 *, 8) != 6) {
        return 0;
    }
    M2C_FIELD(&data_02150ab0, s8 *, 9) = arg0;
    M2C_FIELD(&data_02150ab0, s8 *, 6) = arg1;
    M2C_FIELD(&data_02150ab0, s8 *, 4) = arg2;
    if (arg1 != 0) {
        func_02037284(6, 4, 1);
    }
    if (arg2 != 0) {
        func_02037284(6, 4, 0);
    }
    M2C_FIELD(&data_02150ab0, u8 *, 8) = 0U;
    return 1;
}
