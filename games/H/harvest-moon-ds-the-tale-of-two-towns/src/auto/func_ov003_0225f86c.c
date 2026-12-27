/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0225e644();                 /* extern */
M2C_UNK func_ov003_0225f54c(); /* extern */
s32 func_ov003_0225f7a4();                 /* extern */
M2C_UNK *func_ov003_0225f804();         /* extern */
extern M2C_UNK data_ov003_022a79c0;

void func_ov003_0225f86c(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *var_r8;
    M2C_UNK *var_r9;

    var_r8 = func_ov003_0225f804(arg1 + 1, 0x5C);
    if (var_r8 == NULL) {
        return;
    }
    do {
        var_r9 = func_ov003_0225f804(0, 0x5C);
        if (var_r9 == NULL) {
            var_r9 = &data_ov003_022a79c0;
        }
        if ((func_ov003_0225f7a4(var_r8) != 0) && (func_ov003_0225e644(var_r8) == 0)) {
            func_ov003_0225f54c(arg0, var_r8, var_r9);
        }
        var_r8 = func_ov003_0225f804(0, 0x5C);
    } while (var_r8 != NULL);
}
