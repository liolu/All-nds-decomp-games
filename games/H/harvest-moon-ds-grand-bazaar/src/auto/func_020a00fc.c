#include "m2c.h"

s32 func_0208bcd8();                                /* extern */
extern M2C_UNK data_0213a1b8;

void func_020a00fc(void) {
    if (func_0208bcd8() == 0) {
        return;
    }
    M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x38)();
}
