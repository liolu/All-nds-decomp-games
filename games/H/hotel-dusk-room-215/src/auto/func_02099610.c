#include "m2c.h"

s32 _fadd();                        /* extern */

void *func_02099610(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = _fadd(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fadd(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = _fadd(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 8));
    return arg0;
}
