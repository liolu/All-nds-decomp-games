#include "m2c.h"

extern M2C_UNK data_021c0e2c;

void func_020b0550(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_021c0e2c, s32 *, 0) = 0;
        return;
    }
    M2C_FIELD(&data_021c0e2c, s32 *, 4) = 0;
}
