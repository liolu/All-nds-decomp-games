#include "m2c.h"

s32 func_0203356c();                                /* extern */
extern M2C_UNK data_0213a070;

void func_0209b7bc(void) {
    if (func_0203356c() == 0) {
        return;
    }
    M2C_FIELD(&data_0213a070, M2C_UNK(**)(), 0x78)();
}
