#include "m2c.h"

s32 func_020034dc();                                /* extern */
extern M2C_UNK data_020819c8;

void func_020042bc(void) {
    M2C_FIELD(&data_020819c8, s32 *, 0x18) = func_020034dc();
}
