/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020348ec(M2C_UNK);                         /* extern */
s32 func_020230d0();                                /* extern */

void func_ov010_02163ea0(void *arg0) {
    s32 var_r0;

    var_r0 = func_020348ec(0x58);
    if (var_r0 != 0) {
        var_r0 = func_020230d0();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0;
}
