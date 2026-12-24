#include "m2c.h"

s32 func_020d8cd4();                    /* extern */

void *func_020996d8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0) = func_020d8cd4(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = func_020d8cd4(M2C_FIELD(arg0, s32 *, 4), arg1);
    M2C_FIELD(arg0, s32 *, 8) = func_020d8cd4(M2C_FIELD(arg0, s32 *, 8), arg1);
    return arg0;
}
