#include "m2c.h"

s32 func_0208db88();                                /* extern */
M2C_UNK func_0208deec(s32, s32);                    /* extern */
extern M2C_UNK data_020d61b4;

void func_020a1048(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020d61b4, s32 *, 0x2C);
    if (temp_r4 != 0) {
        func_0208deec(func_0208db88(), temp_r4);
    }
    M2C_FIELD(&data_020d61b4, s32 *, 0x2C) = 0;
}
