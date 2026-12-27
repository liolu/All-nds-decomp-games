/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a465c();                             /* extern */
u32 func_020c0040();                                /* extern */
M2C_UNK func_02137008(); /* extern */

void func_02109fb8(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = func_020c0040();
    var_r4  = -1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1E0), s32 *, 0x364) != 0) {
        return;
    }
    if (temp_r0 >= 0x3B9ACA00U) {
        var_r4 = 0x318;
    } else if (temp_r0 >= 0x05F5E100U) {
        var_r4 = 0x317;
    } else if (temp_r0 >= 0x989680U) {
        var_r4 = 0x316;
    } else if (temp_r0 >= 0xF4240U) {
        var_r4 = 0x315;
    } else if (temp_r0 >= 0x186A0U) {
        var_r4 = 0x314;
    } else if (temp_r0 >= 0x2710U) {
        var_r4 = 0x313;
    }
    if (var_r4 == -1) {
        return;
    }
    if (func_020a465c(var_r4) != 0) {
        return;
    }
    func_02137008(M2C_FIELD(arg0, void **, 0x1E0) + 8, var_r4, 0, 0, 0, 0, 0, 0, 0);
}
