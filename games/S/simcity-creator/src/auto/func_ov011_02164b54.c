/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020348ec(s32);                             /* extern */
s32 func_020b2648();                                /* extern */
M2C_UNK func_020b2660();                            /* extern */

void func_ov011_02164b54(void *arg0) {
    s32 var_r0;

    var_r0 = func_020348ec(0xBFA0);
    if (var_r0 != 0) {
        var_r0 = func_020b2648();
    }
    M2C_FIELD(arg0, s32 *, 160) = var_r0;
    func_020b2660();
}
