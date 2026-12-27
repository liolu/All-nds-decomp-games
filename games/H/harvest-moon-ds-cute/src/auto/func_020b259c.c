#include "m2c.h"

extern M2C_UNK data_021cfa78;

void func_020b259c(s32 arg0) {
    if (arg0 != 0) {
        M2C_FIELD(&data_021cfa78, s8 *, 1) = 1;
        return;
    }
    M2C_FIELD(&data_021cfa78, s8 *, 2) = 1;
}
