#include "m2c.h"

void *func_01ffa42c();                     /* extern */
extern M2C_UNK data_0212b33c;

void func_020cbce0(s32 arg0) {
    M2C_FIELD(func_01ffa42c(&data_0212b33c), s32 *, 0x34) = arg0;
}
