/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02027fb8();                            /* extern */
M2C_UNK func_020b98cc();                            /* extern */

void *func_02027a2c(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    func_02027fb8();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_020b98cc();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    var_r1 = M2C_FIELD(arg0, void ***, 0xC);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0xC;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x10);
    }
    return arg0;
}
