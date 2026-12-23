/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
s32 func_02082358();                   /* extern */
M2C_UNK func_0208238c();                         /* extern */
M2C_UNK func_020823b4();                            /* extern */

void func_020863cc(void *arg0, void *arg1) {
    s32 temp_r5;
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u8 *, 0x48)  = (u8) M2C_FIELD(arg1, u8 *, 8);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 4);
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r5 != 0) {
        func_0208238c(temp_r5);
        func_0206ab7c(temp_r5);
    }
    var_r0 = func_0206ab28(8);
    if (var_r0 != 0) {
        var_r0 = func_02082358(var_r0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r0;
    func_020823b4();
}
