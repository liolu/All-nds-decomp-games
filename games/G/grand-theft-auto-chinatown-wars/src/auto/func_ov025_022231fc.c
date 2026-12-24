/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b785c();                         /* extern */
s8 *func_ov025_0222205c();               /* extern */

void func_ov025_022231fc(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s8 *temp_r0;

    func_020b785c(arg0 + 0x234);
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x23C) = 0;
    if (arg2 < 0x4E2) {
        M2C_FIELD(arg0, s32 *, 0x24) = 0x4E2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    }
    if (arg2 < 0x190) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x190;
    } else if (arg2 < 0x2EE) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x2EE;
    } else if (arg2 < 0x4E2) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0x4E2;
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    }
    var_r4 = 0;
    do {
        temp_r0 = func_ov025_0222205c(arg0 + 0x1F4, var_r4);
        var_r4 += 1;
        *temp_r0 = 0;
    } while (var_r4 < 2);
}
