/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */

void *func_02004e58(void *arg0) {
    void *var_r0;
    void *var_r4;

    var_r4                      = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(arg0, void **, 0) = NULL;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    var_r0                      = var_r4;
    if (var_r4 != NULL) {
        do {
            var_r4 = M2C_FIELD(var_r4, void **, 0xC);
            func_02004634(var_r0);
            var_r0 = var_r4;
        } while (var_r4 != NULL);
    }
    return arg0;
}
