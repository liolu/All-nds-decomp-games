#include "m2c.h"

s32 func_0213da2c(s32);                             /* extern */
extern M2C_UNK data_021d1328;

void func_020cb7dc(void) {
    M2C_FIELD(&data_021d1328, s32 *, 0x14) = func_0213da2c(M2C_FIELD(&data_021d1328, s32 *, 0x18));
}
