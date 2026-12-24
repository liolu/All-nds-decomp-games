#include "m2c.h"

s32 _fmul();                    /* extern */

void *func_02099698(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0) = _fmul(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fmul(M2C_FIELD(arg0, s32 *, 4), arg1);
    M2C_FIELD(arg0, s32 *, 8) = _fmul(M2C_FIELD(arg0, s32 *, 8), arg1);
    return arg0;
}
