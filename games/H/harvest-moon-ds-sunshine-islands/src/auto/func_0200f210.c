#include "m2c.h"

M2C_UNK func_02018f8c();                /* extern */
extern M2C_UNK data_020ce100;

s32 func_0200f210(s32 arg0) {
    if (arg0 == 0) {
        return 1;
    }
    if (arg0 & M2C_FIELD(&data_020ce100, s32 *, 8)) {
        return 0;
    }
    func_02018f8c(arg0, 0);
    M2C_FIELD(&data_020ce100, s32 *, 8) = (s32) (M2C_FIELD(&data_020ce100, s32 *, 8) | arg0);
    return 1;
}
