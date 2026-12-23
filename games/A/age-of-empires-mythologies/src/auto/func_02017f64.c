/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020207c8();                      /* extern */

void *func_02017f64(void *arg0, void **arg1) {
    void **var_r1;
    void *var_r0;

    M2C_FIELD(arg0, void ***, 0) = NULL;
    M2C_FIELD(arg0, void **, 4)  = NULL;
    func_020207c8(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    var_r1                       = M2C_FIELD(arg0, void ***, 0);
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
    if (arg1 != NULL) {
        M2C_FIELD(arg0, void ***, 0) = arg1;
        M2C_FIELD(arg0, void **, 4)  = (void *) *arg1;
        *arg1                        = arg0;
    } else {
        M2C_FIELD(arg0, void ***, 0) = NULL;
        M2C_FIELD(arg0, void **, 4)  = NULL;
    }
    return arg0;
}
