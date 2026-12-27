#include "m2c.h"

M2C_UNK func_02037284();   /* extern */
extern M2C_UNK data_ov005_0215bb88;

s32 func_ov005_02159608(s8 arg0, s8 arg1) {
    if (M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) != 4) {
        return 0;
    }
    M2C_FIELD(&data_ov005_0215bb88, s8 *, 3) = arg0;
    M2C_FIELD(&data_ov005_0215bb88, s8 *, 0) = arg1;
    if (arg1 != 0) {
        func_02037284(7, 0, 1);
        func_02037284(7, 0, 0);
    }
    M2C_FIELD(&data_ov005_0215bb88, u8 *, 2) = 0U;
    return 1;
}
