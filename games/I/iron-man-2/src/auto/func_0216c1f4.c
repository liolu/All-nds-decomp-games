/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216a1ec();                 /* extern */
M2C_UNK func_0216bb1c();                            /* extern */
M2C_UNK func_0216bb2c();                            /* extern */

void func_0216c1f4(void *arg0) {
    void *temp_r5;
    void *var_r0;

    func_0216bb1c();
    var_r0 = M2C_FIELD(arg0, void **, 0x18);
    if (var_r0 != NULL) {
        do {
            temp_r5                       = M2C_FIELD(var_r0, void **, 4);
            M2C_FIELD(var_r0, s32 *, 0)   = 0;
            M2C_FIELD(var_r0, void **, 4) = NULL;
            func_0216a1ec(var_r0, 8);
            var_r0 = temp_r5;
        } while (temp_r5 != NULL);
    }
    func_0216bb2c();
}
