#include "m2c.h"

s32 func_ov003_02170320();                    /* extern */
s32 func_ov003_02170348();               /* extern */
M2C_UNK func_ov003_02170388();                /* extern */
M2C_UNK func_ov003_021703a8();                      /* extern */

void func_ov003_0217017c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    func_ov003_021703a8();
    func_ov003_02170388(arg0);
    if (func_ov003_02170348(arg0, arg1) == 0) {
        *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8) = arg1;
        return;
    }
    if (arg2 != 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_ov003_02170320(arg0);
    }
    *M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 8) = var_r0;
}
