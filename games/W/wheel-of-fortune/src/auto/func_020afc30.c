/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020adc4c();                 /* extern */
M2C_UNK func_020af56c();                            /* extern */
M2C_UNK func_020af57c();                            /* extern */

void func_020afc30(void *arg0) {
    void *temp_r5;
    void *var_r0;

    func_020af56c();
    var_r0 = M2C_FIELD(arg0, void **, 0x18);
    if (var_r0 != NULL) {
        do {
            temp_r5                       = M2C_FIELD(var_r0, void **, 4);
            M2C_FIELD(var_r0, s32 *, 0)   = 0;
            M2C_FIELD(var_r0, void **, 4) = NULL;
            func_020adc4c(var_r0, 8);
            var_r0 = temp_r5;
        } while (temp_r5 != NULL);
    }
    func_020af57c();
}
