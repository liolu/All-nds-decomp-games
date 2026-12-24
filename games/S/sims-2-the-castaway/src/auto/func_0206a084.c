#include "m2c.h"

void *func_020580d4(M2C_UNK, M2C_UNK);              /* extern */

void func_0206a084(void *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_020580d4(arg1, arg2);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4)   = var_r0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg3, s32 *, 0x20);
}
