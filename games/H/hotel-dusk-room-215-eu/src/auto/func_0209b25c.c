#include "m2c.h"

M2C_UNK func_0209b120();                            /* extern */
s32 _fadd();                        /* extern */

void func_0209b25c(void *arg0, void *arg1, void *arg2) {
    func_0209b120();
    M2C_FIELD(arg0, s32 *, 0) = _fadd(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fadd(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = _fadd(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 8));
}
