/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206a178();                        /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020bc17c;

void func_0206a10c(s32 arg0) {
    s32 var_r0;

    var_r0 = func_0206ab28(0x102C);
    if (var_r0 != 0) {
        var_r0 = func_0206a178(var_r0, arg0);
    }
    data_020bc17c = var_r0;
}
