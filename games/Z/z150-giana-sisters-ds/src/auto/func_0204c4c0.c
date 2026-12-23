/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204c368();                 /* extern */

void func_0204c4c0(void *arg0, void *arg1) {
    void *var_r0;
    void *var_r1;

    func_0204c368(arg1, 0);
    var_r1 = M2C_FIELD(arg0, void **, 0x50);
    if (arg1 == var_r1) {
        M2C_FIELD(arg0, void **, 0x50) = (void *) M2C_FIELD(arg1, void **, 0x54);
        M2C_FIELD(arg1, void **, 0x54) = NULL;
        return;
    }
    var_r0 = M2C_FIELD(var_r1, void **, 0x54);
    if (var_r0 != arg1) {
        do {
            var_r1 = var_r0;
            var_r0 = M2C_FIELD(var_r0, void **, 0x54);
        } while (var_r0 != arg1);
    }
    M2C_FIELD(var_r1, void **, 0x54) = (void *) M2C_FIELD(arg1, void **, 0x54);
    M2C_FIELD(arg1, void **, 0x54)   = NULL;
}
