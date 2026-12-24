#include "m2c.h"

void func_0201fc54(void *arg0) {
    void *temp_r2;
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x74);
    if (var_r3 != NULL) {
    loop_2:
        temp_r2 = M2C_FIELD(var_r3, void **, 0x30);
        if (temp_r2 != NULL) {
            M2C_FIELD(var_r3, void **, 0x30) = NULL;
            var_r3                           = temp_r2;
            goto loop_2;
        }
    }
    M2C_FIELD(arg0, void **, 0x74) = NULL;
}
