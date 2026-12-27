#include "m2c.h"

s32 func_0208b8c8();                                /* extern */
extern M2C_UNK data_0213a0f8;
extern u8 data_0216507c;

void func_0209d1ac(void) {
    if (data_0216507c == 1) {
        return;
    }
    if (func_0208b8c8() != 1) {
        return;
    }
    M2C_FIELD(&data_0213a0f8, M2C_UNK(**)(), 0x48)();
}
