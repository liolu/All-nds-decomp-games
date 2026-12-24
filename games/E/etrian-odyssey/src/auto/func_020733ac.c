#include "m2c.h"

M2C_UNK func_02059958(void *);                      /* extern */
s32 func_0206f628(M2C_UNK, s32, s32, M2C_UNK);      /* extern */

void func_020733ac(void *arg0) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s32 *, 8) + 1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r2;
    if (func_0206f628(0xA, M2C_FIELD(arg0, s32 *, 0xC), temp_r2, 1) == 0) {
        return;
    }
    func_02059958(arg0);
}
