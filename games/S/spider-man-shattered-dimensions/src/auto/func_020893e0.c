/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                      /* extern */
M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                      /* extern */

void *func_020893e0(void *arg0) {
    s32 temp_r6;
    void **var_r1;
    void *temp_r4;
    void *var_r0;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r4 != NULL) {
        temp_r6 = temp_r4 + 0xC;
        func_02015e5c(temp_r6);
        func_0203a15c(temp_r6 + 8);
        var_r1 = M2C_FIELD(temp_r4, void ***, 0);
        if (var_r1 != NULL) {
            var_r0 = *var_r1;
            if (var_r0 != temp_r4) {
                do {
                    var_r1 = var_r0 + 4;
                    var_r0 = M2C_FIELD(var_r0, void **, 4);
                } while (var_r0 != temp_r4);
            }
            *var_r1 = M2C_FIELD(temp_r4, void **, 4);
        }
        func_02009540(temp_r4);
    }
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
