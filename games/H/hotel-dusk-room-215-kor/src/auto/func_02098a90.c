#include "m2c.h"

void *func_020991cc();                     /* extern */
extern M2C_UNK data_021105f8;

void func_02098a90(s32 arg0, s16 arg1) {
    M2C_FIELD(func_020991cc(&data_021105f8), s16 *, 6) = arg1;
}
