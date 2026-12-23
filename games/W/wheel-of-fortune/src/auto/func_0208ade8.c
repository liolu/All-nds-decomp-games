/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                      /* extern */
M2C_UNK func_02008000();                      /* extern */
M2C_UNK func_02042bd8();                      /* extern */

void *func_0208ade8(void *arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r4;
    void *var_r2;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    if (temp_r4 != NULL) {
        var_r1  = M2C_FIELD(temp_r4, void ***, 0x10);
        temp_r0 = temp_r4 + 0x10;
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
        func_020064d8(temp_r4 + 4);
        func_02008000(temp_r4);
    }
    func_02042bd8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
