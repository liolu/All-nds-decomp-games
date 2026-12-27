#include "m2c.h"

void *func_02102ef4();                              /* extern */

void func_021028ac(s32 arg0, s16 arg1) {
    M2C_FIELD(func_02102ef4(), s32 *, 0x1C) = arg0;
    M2C_FIELD(func_02102ef4(), s16 *, 0x1A) = arg1;
}
