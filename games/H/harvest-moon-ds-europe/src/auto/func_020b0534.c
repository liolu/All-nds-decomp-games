#include "m2c.h"

extern M2C_UNK data_021c0e2c;

void func_020b0534(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(&data_021c0e2c, s32 *, 0) = arg0;
        return;
    }
    M2C_FIELD(&data_021c0e2c, s32 *, 4) = arg0;
}
