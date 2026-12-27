#include "m2c.h"

s32 func_0203356c();                                /* extern */
extern M2C_UNK data_0213a0f8;

void func_0209d22c(void) {
    if (func_0203356c() == 0) {
        return;
    }
    M2C_FIELD(&data_0213a0f8, M2C_UNK(**)(), 0x58)();
}
