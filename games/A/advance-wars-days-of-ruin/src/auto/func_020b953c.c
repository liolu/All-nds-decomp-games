#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_02129178;

void func_020b953c(s32 arg0) {
    M2C_FIELD(func_01ffa42c(&data_02129178), s32 *, 0x5C) = arg0;
}
