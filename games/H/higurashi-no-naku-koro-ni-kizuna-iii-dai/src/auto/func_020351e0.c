#include "m2c.h"

extern M2C_UNK data_021092c8;

void func_020351e0(s32 arg0) {
    if (arg0 < 1) {
        return;
    }
    if (arg0 <= 8) {
        M2C_FIELD(&data_021092c8, s8 *, 2) = (s8) arg0;
    }
}
