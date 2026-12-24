/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_021ff7c0();      /* extern */
u16 func_ov001_021ff89c();                       /* extern */
u16 func_ov001_021ff908();                          /* extern */

void func_ov001_021fe5f8(s32 arg0, void *arg1, s32 arg2) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg1;
    var_r4 = 0;
    if (arg0 > 0) {
        do {
            func_ov001_021ff7c0(var_r5, arg2, 6);
            M2C_FIELD(var_r5, u16 *, 6) = func_ov001_021ff908();
            M2C_FIELD(var_r5, u16 *, 6) = func_ov001_021ff89c(M2C_FIELD(var_r5, u16 *, 6));
            var_r4 += 1;
            var_r5 += 8;
        } while (var_r4 < arg0);
    }
}
