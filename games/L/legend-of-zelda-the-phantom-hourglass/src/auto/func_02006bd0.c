#include "m2c.h"

s32 func_02004a8c();                                /* extern */
extern M2C_UNK data_02058e40;

void func_02006bd0(void) {
    M2C_FIELD(&data_02058e40, s32 *, 0x18) = func_02004a8c();
}
