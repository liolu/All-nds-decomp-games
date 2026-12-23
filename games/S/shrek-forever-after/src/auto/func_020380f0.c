/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02038084();                         /* extern */
M2C_UNK func_0203816c();                            /* extern */

void *func_020380f0(void *arg0) {
    void **var_r1;
    void *var_r0;

    func_0203816c();
    func_02038084(arg0 + 8);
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
    return arg0;
}
