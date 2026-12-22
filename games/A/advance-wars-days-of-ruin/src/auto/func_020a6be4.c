#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_02120670;

void func_020a6be4(s32 arg0) {
    M2C_FIELD(func_01ffa42c(&data_02120670), s32 *, 0x54) = arg0;
}
