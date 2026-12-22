/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203122c();                      /* extern */
M2C_UNK func_02031d1c();            /* extern */
s32 func_02031f30();                             /* extern */
s32 func_02031f40();                             /* extern */

s32 func_020316cc(void *arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r4  = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 & 0x2000) {
        var_r4 *= 2;
    }
    var_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0 & 0x800) {
        var_r5 = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 8) = func_02031f30(var_r5);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = func_02031f40(var_r4);
    func_02031d1c(arg0, var_r5, var_r4);
    func_0203122c(arg0);
    return 1;
}
