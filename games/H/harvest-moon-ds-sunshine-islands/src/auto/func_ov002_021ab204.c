#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0208eb94(); /* extern */

void func_ov002_021ab204(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    var_r0 = func_02029168(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_0208eb94(var_r0, M2C_FIELD(arg0, s32 *, 0x18), arg1, 1, 0xDD, 0xB0);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0;
}
