#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_ov002_02191ecc();   /* extern */

void func_ov002_021900a0(void *arg0) {
    s32 var_r0;

    var_r0 = func_02029168(0x20);
    if (var_r0 != 0) {
        var_r0 = func_ov002_02191ecc(var_r0, M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0x4C),
                                     M2C_FIELD(arg0, s32 *, 0x44), 0);
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r0;
}
