#include "m2c.h"

s32 func_02027d44();                         /* extern */
extern M2C_UNK data_020f42f4;

void func_020840a8(void) {
    M2C_FIELD(&data_020f42f4, s32 *, 0x14) = func_02027d44(0);
}
