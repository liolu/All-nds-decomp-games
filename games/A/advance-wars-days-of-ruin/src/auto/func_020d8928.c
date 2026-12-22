#include "m2c.h"

s32 func_020846a4();                                /* extern */
extern M2C_UNK data_02168f0c;

void func_020d8928(void) {
    if (func_020846a4() == 0) {
        return;
    }
    M2C_FIELD(&data_02168f0c, s8 *, 0) = 1;
    M2C_FIELD(&data_02168f0c, s8 *, 1) = 0;
    M2C_FIELD(&data_02168f0c, s8 *, 2) = 0;
    M2C_FIELD(&data_02168f0c, s8 *, 3) = 1;
}
