/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_020396c4();                           /* extern */
void *func_0204c7ac();                              /* extern */
M2C_UNK func_0204cab4();                            /* extern */

void *func_0204c96c(void *arg0) {
    void *var_r0;

    func_0204cab4();
    if (M2C_FIELD(arg0, u8 *, 0x50) == 0) {
        M2C_FIELD(arg0, u8 *, 0x50) = 1U;
        return arg0 + 0xC;
    }
    if (M2C_FIELD(arg0, u8 *, 0x98) == 0) {
        M2C_FIELD(arg0, u8 *, 0x98) = 1U;
        return arg0 + 0x54;
    }
    var_r0 = func_020396c4(0x44);
    if (var_r0 != NULL) {
        var_r0 = func_0204c7ac();
    }
    return var_r0;
}
