#include "m2c.h"

M2C_UNK func_0209b120();                            /* extern */
s32 _fsub();                        /* extern */

void func_0209b2a4(void *arg0, void *arg1, void *arg2) {
    func_0209b120();
    M2C_FIELD(arg0, s32 *, 0) = _fsub(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg2, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 4) = _fsub(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg2, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 8) = _fsub(M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg2, s32 *, 8));
}
