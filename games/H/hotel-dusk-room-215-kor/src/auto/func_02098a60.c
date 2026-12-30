#include "m2c.h"

void *func_020991cc();                     /* extern */
extern M2C_UNK data_021105f8;

void func_02098a60(s32 arg0, s16 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020991cc(&data_021105f8);
    if (arg2 >= 0) {
        M2C_FIELD(temp_r0, s16 *, 6) = (s16) arg2;
    } else {
        M2C_FIELD(temp_r0, s16 *, 6) = (s16) M2C_FIELD(temp_r0, s16 *, 4);
    }
    M2C_FIELD(temp_r0, s16 *, 4) = arg1;
}
