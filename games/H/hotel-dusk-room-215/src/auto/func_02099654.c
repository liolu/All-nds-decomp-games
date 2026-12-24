#include "m2c.h"

s32 _fsub();                        /* extern */

void *func_02099654(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = _fsub(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fsub(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = _fsub(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg1, s32 *, 8));
    return arg0;
}
