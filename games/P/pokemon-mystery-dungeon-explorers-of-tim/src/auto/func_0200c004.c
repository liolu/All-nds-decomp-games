/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0200c004(void *arg0, void *arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg1, u8 *, 0) & 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 & 0xFF) {
        M2C_FIELD(arg0, s16 *, 0) = (s16) M2C_FIELD(arg1, s16 *, 4);
        M2C_FIELD(arg0, u16 *, 2) = (u16) M2C_FIELD(arg1, u16 *, 2);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0) = 0;
}
