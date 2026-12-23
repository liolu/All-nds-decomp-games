/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02042610();               /* extern */
extern M2C_UNK data_020d46d0;

void func_02051d8c(s32 *arg0, void *arg1, u32 arg2) {
    s32 var_r0;

    if (arg2 < (u32) M2C_FIELD(arg1, u32 *, 0x70C)) {
        var_r0 = func_02042610(arg1 + 0x70C, &data_020d46d0);
    } else {
        var_r0 = 0;
    }
    *arg0 = var_r0;
}
