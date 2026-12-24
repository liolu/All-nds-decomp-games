/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 *func_ov091_022250c8();               /* extern */

void func_ov091_02225a50(void *arg0) {
    s32 var_r4;
    s8 *temp_r0;

    var_r4                       = 0;
    M2C_FIELD(arg0, s8 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F1) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F2) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F3) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F6) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F5) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F7) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s8 *, 0x2FB) = 0;
    M2C_FIELD(arg0, s8 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s8 *, 0x2FD) = 0;
    do {
        temp_r0 = func_ov091_022250c8(arg0 + 0x2C4, var_r4);
        var_r4 += 1;
        *temp_r0 = 0;
    } while (var_r4 < 4);
}
