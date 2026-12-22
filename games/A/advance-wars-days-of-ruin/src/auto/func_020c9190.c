#include "m2c.h"

void *func_01ffa444();                     /* extern */
extern M2C_UNK data_0212b114;

void func_020c9190(s32 arg0) {
    M2C_FIELD(func_01ffa444(&data_0212b114), s32 *, 0x34) = arg0;
}
