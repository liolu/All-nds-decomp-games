#include "m2c.h"

s32 _fdiv();                    /* extern */

void *func_020996d8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0) = _fdiv(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fdiv(M2C_FIELD(arg0, s32 *, 4), arg1);
    M2C_FIELD(arg0, s32 *, 8) = _fdiv(M2C_FIELD(arg0, s32 *, 8), arg1);
    return arg0;
}
