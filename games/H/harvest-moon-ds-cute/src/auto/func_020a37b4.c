#include "m2c.h"

extern M2C_UNK data_021cf9b8;

void func_020a37b4(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_021cf9b8, s32 *, 0) = 0;
        return;
    }
    M2C_FIELD(&data_021cf9b8, s32 *, 4) = 0;
}
