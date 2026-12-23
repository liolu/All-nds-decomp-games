/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202053c();                              /* extern */

s32 func_0202051c(void) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_0202053c();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    var_r0  = M2C_FIELD(temp_r0, s32 *, 0x10);
    if (var_r0 < temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
