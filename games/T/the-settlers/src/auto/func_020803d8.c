/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0208066c();       /* extern */

void func_020803d8(void *arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x280);
    if ((M2C_FIELD(temp_r4, u16 *, 4) & 4) == 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return;
    }
    if (func_0208066c(arg0, arg1, arg0 + 0x134, 0x64) != 0) {
        M2C_FIELD(arg0, u16 *, 0x1FC) = (u16) (M2C_FIELD(arg0, u16 *, 0x1FC) - 1);
    }
    M2C_FIELD(temp_r4, u16 *, 4) = (u16) (M2C_FIELD(temp_r4, u16 *, 4) & ~4);
}
