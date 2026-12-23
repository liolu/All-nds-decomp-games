/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ab28();                           /* extern */
void *func_0206b984(); /* extern */

s32 func_020736d8(void *arg0) {
    void *var_r0;

    var_r0 = func_0206ab28(0x190);
    if (var_r0 != NULL) {
        var_r0 = func_0206b984(var_r0, M2C_FIELD(arg0, s32 *, 4), 0, M2C_FIELD(arg0, s32 *, 8), 0, -1,
                               (s32) *M2C_FIELD(arg0, u8 **, 0xC));
    }
    M2C_FIELD(var_r0, s8 *, 4) = 2;
    return 0;
}
