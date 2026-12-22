#include "m2c.h"

s32 func_0200aaa8();                                /* extern */
extern M2C_UNK data_020a5e30;

void func_0200c440(void) {
    M2C_FIELD(&data_020a5e30, s32 *, 0x18) = func_0200aaa8();
}
