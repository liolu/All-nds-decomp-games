#include "m2c.h"

extern M2C_UNK data_021c0eec;

void func_020bfa38(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_021c0eec, s8 *, 1) = 1;
        return;
    }
    M2C_FIELD(&data_021c0eec, s8 *, 2) = 1;
}
