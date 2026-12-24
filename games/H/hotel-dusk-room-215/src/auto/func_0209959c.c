#include "m2c.h"

s32 func_020d927c();                        /* extern */
M2C_UNK func_020d954c();                    /* extern */

void func_0209959c(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = func_020d927c(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg1, s32 *, 4));
    func_020d954c(temp_r4, func_020d927c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0)));
}
