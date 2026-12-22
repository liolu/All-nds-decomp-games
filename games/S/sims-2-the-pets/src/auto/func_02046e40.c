/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02045f5c();           /* extern */
s32 func_020deee8();                             /* extern */

void func_02046e40(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;

    var_r0 = func_020deee8(0x5AF8);
    if (var_r0 != 0) {
        var_r0 = func_02045f5c(var_r0, arg1, arg2);
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = var_r0;
}
