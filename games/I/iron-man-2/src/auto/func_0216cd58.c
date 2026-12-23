/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216c9d0();                            /* extern */
s32 func_0216cd3c();                /* extern */
extern s32 data_021a3688;
extern M2C_UNK func_0216ca2c;

s32 func_0216cd58(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0216cd3c(&func_0216ca2c, &sp0);
    if (var_r0 == 0) {
        data_021a3688 = 0xC;
        func_0216c9d0();
        data_021a3688 = 2;
        var_r0        = sp0;
    }
    return var_r0;
}
