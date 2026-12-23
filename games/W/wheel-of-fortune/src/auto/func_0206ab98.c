/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                      /* extern */
M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_0205ac44();                      /* extern */
M2C_UNK func_0205c7a8();                      /* extern */

void *func_0206ab98(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r5;
    void *var_r2;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    if (temp_r5 != NULL) {
        func_0205ac44(temp_r5);
        func_02008000(temp_r5);
    }
    func_020064d8(arg0 + 0x2C);
    var_r1  = M2C_FIELD(arg0, void ***, 0x24);
    temp_r0 = arg0 + 0x24;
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
    func_02042bd8(arg0 + 0x18);
    func_0205c7a8(arg0);
    func_02008000(arg0);
    return arg0;
}
