/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ab28();                             /* extern */
s32 func_020846f0();                        /* extern */
extern M2C_UNK data_020accdc;

void func_0200e160(void) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = func_0206ab28(8);
    if (var_r0 != 0) {
        var_r0 = func_020846f0(var_r0, 0);
    }
    M2C_FIELD(&data_020accdc, s32 *, 0) = var_r0;
    var_r0_2                            = func_0206ab28(8);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020846f0(var_r0_2, 1);
    }
    M2C_FIELD(&data_020accdc, s32 *, 4) = var_r0_2;
}
