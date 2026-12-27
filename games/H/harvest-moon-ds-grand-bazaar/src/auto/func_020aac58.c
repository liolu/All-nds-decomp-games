#include "m2c.h"

s32 func_0208f40c();                                /* extern */
extern M2C_UNK data_0213a35c;

void func_020aac58(void) {
    if (func_0208f40c() == 0) {
        return;
    }
    M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x2C)();
}
