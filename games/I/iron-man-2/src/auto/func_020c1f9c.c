/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                      /* extern */
M2C_UNK func_020e6c9c();                      /* extern */

void **func_020c1f9c(void **arg0) {
    void **var_r1;
    void *temp_r0;
    void *temp_r4;
    void *var_r2;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        var_r1 = M2C_FIELD(temp_r4, void ***, 0x7C);
        if (var_r1 != NULL) {
            var_r2  = *var_r1;
            temp_r0 = temp_r4 + 0x7C;
            if (var_r2 != temp_r0) {
                do {
                    var_r1 = var_r2 + 4;
                    var_r2 = M2C_FIELD(var_r2, void **, 4);
                } while (var_r2 != temp_r0);
            }
            *var_r1 = M2C_FIELD(temp_r4, void **, 0x80);
        }
        func_020e6c9c(temp_r4);
        func_02009958(temp_r4);
    }
    return arg0;
}
