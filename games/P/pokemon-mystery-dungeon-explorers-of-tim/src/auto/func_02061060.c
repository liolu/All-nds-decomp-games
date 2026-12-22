#include "m2c.h"

s32 func_0206113c();                             /* extern */
M2C_UNK func_020612fc();      /* extern */
extern M2C_UNK func_02060ff8;

s32 func_02061060(void *arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    temp_r0                     = func_0206113c(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    if (temp_r0 >= 0) {
        func_020612fc(temp_r0, &func_02060ff8, arg0);
    }
    return M2C_FIELD(arg0, s32 *, 0xC);
}
