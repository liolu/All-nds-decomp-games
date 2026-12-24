/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020b5d68();                   /* extern */

void func_ov146_0223525c(void *arg0) {
    void *var_r0;

    var_r0 = M2C_FIELD(arg0, void **, 0x22C);
    if (var_r0 != NULL) {
        do {
            M2C_FIELD(var_r0, s8 *, 0x14) = 0;
            var_r0                        = func_020b5d68(var_r0, 0);
        } while (var_r0 != NULL);
    }
}
