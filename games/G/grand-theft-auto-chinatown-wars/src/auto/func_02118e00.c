/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211150c();                             /* extern */
M2C_UNK func_021123ec();                            /* extern */
s32 func_02118ce8();                 /* extern */
M2C_UNK func_02118d64();             /* extern */

s32 func_02118e00(void **arg0) {
    s32 temp_r0;
    void *temp_r4;
    void *temp_r6;
    void *var_r4;

    temp_r4 = *arg0;
    func_021123ec();
    var_r4 = M2C_FIELD(temp_r4, void **, 0x5D4);
    if (var_r4 != NULL) {
        do {
            temp_r6 = M2C_FIELD(var_r4, void **, 0x4C);
            if (M2C_FIELD(var_r4, s32 *, 0) == 0x6A) {
                func_02118d64(arg0, var_r4);
            } else {
                temp_r0 = func_02118ce8(arg0, var_r4);
                if ((M2C_FIELD(var_r4, s32 *, 0) == 0x6A) || (temp_r0 != 0) ||
                    (func_0211150c(0) > (s32) M2C_FIELD(var_r4, s32 *, 0x14))) {
                    func_02118d64(arg0, var_r4);
                }
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    return 0;
}
