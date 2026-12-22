#include "m2c.h"

void *func_01ffa444();                     /* extern */
extern M2C_UNK data_0212895c;

void func_020b4db0(s32 arg0) {
    M2C_FIELD(func_01ffa444(&data_0212895c), s32 *, 0x5C) = arg0;
}
