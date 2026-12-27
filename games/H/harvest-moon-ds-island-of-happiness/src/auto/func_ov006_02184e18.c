#include "m2c.h"

s32 func_0201641c();                    /* extern */
M2C_UNK func_ov006_021861ec();                   /* extern */
M2C_UNK func_ov006_0218620c();              /* extern */
extern void *data_ov006_0219503c;

void func_ov006_02184e18(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = M2C_FIELD(data_ov006_0219503c, u8 *, 0x1A) - arg0;
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    if (var_r4 < 2) {
        var_r0 = 0;
    } else {
        var_r0 = 0x7F;
        if (var_r4 < 6) {
            var_r0 = func_0201641c(0x7F, 6 - var_r4);
        }
    }
    func_ov006_021861ec(var_r0);
    if (var_r4 < 2) {
        var_r1 = -0x100;
    } else if (var_r4 >= 6) {
        var_r1 = 0x100;
    } else {
        var_r1 = func_0201641c(0x200, 6 - var_r4) - 0x100;
    }
    func_ov006_0218620c(0xFFFF, var_r1);
}
