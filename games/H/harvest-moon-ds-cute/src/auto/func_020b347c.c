#include "m2c.h"

s32 func_02127260(s32);                             /* extern */
extern M2C_UNK data_021d52b4;

void func_020b347c(void) {
    M2C_FIELD(&data_021d52b4, s32 *, 0x14) = func_02127260(M2C_FIELD(&data_021d52b4, s32 *, 0x18));
}
