/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_020396c4();                           /* extern */
void *func_0204e998();                              /* extern */

void *func_0204ec1c(void *arg0) {
    void *var_r0;

    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
    if (M2C_FIELD(arg0, u8 *, 0x68) == 0) {
        M2C_FIELD(arg0, u8 *, 0x68) = 1U;
        return arg0 + 0xC;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC8) == 0) {
        M2C_FIELD(arg0, u8 *, 0xC8) = 1U;
        return arg0 + 0x6C;
    }
    var_r0 = func_020396c4(0x5C);
    if (var_r0 != NULL) {
        var_r0 = func_0204e998();
    }
    return var_r0;
}
