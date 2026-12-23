/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02017fac();                         /* extern */

void *func_02066c48(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *var_r2;

    func_02017fac(arg0 + 0x2C);
    func_02003bb4(arg0 + 0x1C);
    func_02003bb4(arg0 + 0xC);
    var_r1 = M2C_FIELD(arg0, void ***, 4);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 4;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 8);
    }
    func_02004634(arg0);
    return arg0;
}
