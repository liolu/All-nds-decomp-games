/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */

void func_020c78e4(void *arg0) {
    s32 temp_r5;
    void **var_r1;
    void *var_r0;

    temp_r5 = arg0 + 0x14;
    func_02015e5c(temp_r5);
    func_0203a15c(temp_r5 + 8);
    var_r1 = M2C_FIELD(arg0, void ***, 0);
    if (var_r1 != NULL) {
        var_r0 = *var_r1;
        if (var_r0 != arg0) {
            do {
                var_r1 = var_r0 + 4;
                var_r0 = M2C_FIELD(var_r0, void **, 4);
            } while (var_r0 != arg0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 4);
    }
}
