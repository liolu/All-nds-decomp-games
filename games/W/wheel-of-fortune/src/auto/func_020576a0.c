/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02042610();             /* extern */
s32 func_0205759c();                             /* extern */
extern M2C_UNK data_020d480c;

void func_020576a0(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if ((arg2 >= 0) && (arg2 < func_0205759c(arg1))) {
        var_r0 = func_02042610(arg1 + 0x28, &data_020d480c, arg2);
    } else {
        var_r0 = 0;
    }
    *arg0 = var_r0;
}
