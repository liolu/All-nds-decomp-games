#include "m2c.h"

s32 func_0207aa98();                                /* extern */
extern M2C_UNK data_02245760;

void func_020a8b3c(s16 arg0) {
    if (func_0207aa98() == 1) {
        M2C_FIELD(&data_02245760, s16 *, 2) = arg0;
    }
}
