/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffb9b0();                                /* extern */
extern M2C_UNK data_020ba490;

void func_0200cf2c(void) {
    if (func_01ffb9b0() != 0) {
        M2C_FIELD(&data_020ba490, s8 *, 1) = 0;
        return;
    }
    M2C_FIELD(&data_020ba490, s8 *, 1) = 1;
}
