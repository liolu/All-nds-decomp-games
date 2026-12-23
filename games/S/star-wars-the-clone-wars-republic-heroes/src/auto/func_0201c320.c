/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201c3d0();                                /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020ad910;

void func_0201c320(void) {
    s32 var_r0;

    var_r0 = func_0206ab28(1);
    if (var_r0 != 0) {
        var_r0 = func_0201c3d0();
    }
    data_020ad910 = var_r0;
}
