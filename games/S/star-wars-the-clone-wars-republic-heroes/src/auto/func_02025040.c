/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202527c();                   /* extern */
M2C_UNK func_020252ec();                         /* extern */
M2C_UNK func_02025318();                    /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_0206ab7c();                         /* extern */
extern void *data_020ad9f4;

void func_02025040(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4 != 0) {
        func_020252ec(temp_r4);
        func_0206ab7c(temp_r4);
    }
    var_r0 = func_0206ab28(0x14);
    if (var_r0 != 0) {
        var_r0 = func_0202527c(var_r0, arg1, *M2C_FIELD(arg0, s32 **, 8));
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    if (M2C_FIELD(data_020ad9f4, u8 *, 0xA) != 0) {
        func_02025318(M2C_FIELD(arg0, s32 *, 0x10), 0);
    }
}
