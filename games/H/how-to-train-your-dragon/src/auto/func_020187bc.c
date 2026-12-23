/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020187d0();                              /* extern */

s32 func_020187bc(void) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r0;

    temp_r0 = func_020187d0();
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    var_r0  = M2C_FIELD(temp_r0, s32 *, 0x10);
    if (var_r0 < temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
