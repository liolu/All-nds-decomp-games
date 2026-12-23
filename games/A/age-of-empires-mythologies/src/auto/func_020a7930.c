/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_02017fac();                      /* extern */
M2C_UNK func_020ccb04();                      /* extern */

void *func_020a7930(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *temp_r5_2;
    void *var_r2;

    var_r1 = M2C_FIELD(arg0, void ***, 0x1C);
    if (var_r1 != NULL) {
        var_r2  = *var_r1;
        temp_r0 = arg0 + 0x1C;
        if (var_r2 != temp_r0) {
            do {
                var_r1 = var_r2 + 4;
                var_r2 = M2C_FIELD(var_r2, void **, 4);
            } while (var_r2 != temp_r0);
        }
        *var_r1 = M2C_FIELD(arg0, void **, 0x20);
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r5 != NULL) {
        func_02017fac(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r5_2 != NULL) {
        func_02017fac(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_020ccb04(arg0);
    func_02004634(arg0);
    return arg0;
}
