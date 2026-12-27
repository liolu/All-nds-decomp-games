#include "m2c.h"

void *func_0208c3c0();                              /* extern */
extern M2C_UNK data_02271d44;

void func_0208b734(u8 arg0) {
    M2C_FIELD(&data_02271d44, u8 *, 1)       = arg0;
    M2C_FIELD(func_0208c3c0(), s32 *, 0x20C) = (s32) M2C_FIELD(&data_02271d44, u8 *, 1);
}
