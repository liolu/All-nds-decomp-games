#include "m2c.h"

s32 func_0209a454(void *, s32);
s32 func_0209a4c8(void *, s32);
void func_0209bc04();
void func_0206e088();
void func_0208f5c4(void *, s16, s32);
void func_0208f67c(void *, s16, s32);
extern M2C_UNK data_02113694;
extern M2C_UNK data_020fb218;
extern M2C_UNK data_0210ac48;

static inline s32 HasNew(void) {
    s32 i;
    s32 found = 0;

    for (i = 0; i < 0x20; i++) {
        if (func_0209a454(&data_02113694, i) != 0 && func_0209a4c8(&data_02113694, i) == 0) {
            found = 1;
            break;
        }
    }
    return found;
}

void func_02079688(void *arg0, s32 arg1) {
    s32 i;
    s32 found;

    for (i = 0x28; i <= 0x2D; i++) {
        func_0208f5c4(&data_0210ac48, i, arg1);
        func_0208f67c(&data_0210ac48, i, arg1);
    }
    found = HasNew();
    if (M2C_FIELD(arg0, s32 *, 0x944) != 0 && found != 0) {
        func_0209bc04(&data_020fb218);
    } else {
        func_0206e088(arg0, arg1);
    }
}
