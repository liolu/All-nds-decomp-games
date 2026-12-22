/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_021420d0;

s32 func_02059404(void) {
    s32 var_r0;
    s32 var_r3;
    void *var_r2;

    var_r0 = 0;
    var_r2 = data_021420d0;
    var_r3 = 0;
loop_1:
    if (M2C_FIELD(var_r2, u8 *, 0x13F) & 4) {
        var_r3 += 1;
        var_r2 += 0x28;
        if (var_r3 < 3) {
            goto loop_1;
        }
    }
    if (var_r3 >= 3) {
        var_r0 = 1;
    }
    return var_r0;
}
