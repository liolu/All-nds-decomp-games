/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_0203a648();                      /* extern */

void *func_0207c680(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    var_r1  = M2C_FIELD(arg0, void ***, 0x14);
    temp_r0 = arg0 + 0x14;
    if (var_r1 != NULL) {
        var_r2 = *var_r1;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(temp_r0, void **, 4);
    }
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
