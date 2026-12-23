/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210eb0c();                 /* extern */
M2C_UNK func_021103e0();                            /* extern */
M2C_UNK func_021103f0();                            /* extern */

void func_02110aa4(void *arg0) {
    void *temp_r5;
    void *var_r0;

    func_021103e0();
    var_r0 = M2C_FIELD(arg0, void **, 0x18);
    if (var_r0 != NULL) {
        do {
            temp_r5                       = M2C_FIELD(var_r0, void **, 4);
            M2C_FIELD(var_r0, s32 *, 0)   = 0;
            M2C_FIELD(var_r0, void **, 4) = NULL;
            func_0210eb0c(var_r0, 8);
            var_r0 = temp_r5;
        } while (temp_r5 != NULL);
    }
    func_021103f0();
}
