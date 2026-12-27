#include "m2c.h"

s32 func_0208b8c8();                                /* extern */
s32 func_0208bd60();                                /* extern */
extern M2C_UNK data_0213a1b8;
extern u8 data_0216507c;
extern void *data_02272500;

void func_0209fe14(void) {
    if (func_0208bd60() != 0) {
        M2C_FIELD(data_02272500, s32 *, 0x60) = 1;
        return;
    }
    if (data_0216507c != 2) {
        return;
    }
    if (func_0208b8c8() != 1) {
        return;
    }
    M2C_FIELD(&data_0213a1b8, M2C_UNK(**)(), 0x50)();
}
