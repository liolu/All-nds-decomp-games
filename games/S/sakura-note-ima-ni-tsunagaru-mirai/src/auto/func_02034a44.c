#include "m2c.h"

M2C_UNK func_02035164();                 /* extern */
M2C_UNK func_020354cc();                      /* extern */
M2C_UNK func_02035988();              /* extern */
M2C_UNK func_020359c4();              /* extern */

void func_02034a44(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    void *var_r6;

    if ((M2C_FIELD(arg0, s32 *, 0x1DA0) != 0) && (M2C_FIELD(arg0, s32 *, 0x1D9C) & 1)) {
        func_02035988(arg0, arg0 + 0x1D9C);
    }
    func_020354cc(arg0);
    func_020359c4(arg0, arg0 + 0x1D9C);
    var_r6 = arg0 + 0x1E00;
    var_r5 = 0;
    do {
        func_020359c4(arg0, var_r6);
        var_r5 += 1;
        var_r6 += 0x60;
    } while (var_r5 < 3);
    var_r5_2 = 0;
    do {
        func_02035164(arg0, var_r5_2);
        var_r5_2 += 1;
    } while (var_r5_2 < 3);
}
