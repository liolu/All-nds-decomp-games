/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200de54();                 /* extern */

void func_0200ddd0(void *arg0) {
    u32 var_r5;

    var_r5 = 0;
    do {
        func_0200de54(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 3U);
    M2C_FIELD(arg0, s8 *, 0x148) = 0;
}
