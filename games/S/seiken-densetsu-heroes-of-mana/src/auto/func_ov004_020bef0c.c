#include "m2c.h"

s32 func_ov004_020b5b94(M2C_UNK);                   /* extern */

void func_ov004_020bef0c(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 4) = func_ov004_020b5b94(arg1);
    M2C_FIELD(arg0, s32 *, 8) = func_ov004_020b5b94(arg1);
}
