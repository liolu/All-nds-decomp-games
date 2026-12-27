/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

s32 func_ov001_0209a0e8();              /* extern */
M2C_UNK func_ov001_0209a154(); /* extern */
M2C_UNK func_ov001_0209a208(); /* extern */
extern M2C_UNK data_ov001_0216e5e0;

void func_ov001_02150900(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r4 = 0;
    var_r5 = 0;
    if (arg4 <= 0) {
        return;
    }
    sp0 = arg5;
    do {
        var_r6 = arg2 + var_r4;
        if (var_r6 >= 0x20) {
            var_r6 -= 0x20;
        }
        func_ov001_0209a154(arg0 + (var_r5 * 2),
                            (M2C_UNK *) ((s8 *) &data_ov001_0216e5e0 + (func_ov001_0209a0e8(arg1, var_r6) * 2)), arg3, 1);
        func_ov001_0209a208(sp0, (M2C_UNK *) ((s8 *) &data_ov001_0216e5e0 + (func_ov001_0209a0e8(arg1, var_r6) * 2)), arg3, 1);
        var_r4 += 1;
        var_r5 += arg3;
    } while (var_r4 < arg4);
}
