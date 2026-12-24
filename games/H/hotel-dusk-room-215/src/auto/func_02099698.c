#include "m2c.h"

s32 func_020d927c();                    /* extern */

void *func_02099698(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0) = func_020d927c(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = func_020d927c(M2C_FIELD(arg0, s32 *, 4), arg1);
    M2C_FIELD(arg0, s32 *, 8) = func_020d927c(M2C_FIELD(arg0, s32 *, 8), arg1);
    return arg0;
}
