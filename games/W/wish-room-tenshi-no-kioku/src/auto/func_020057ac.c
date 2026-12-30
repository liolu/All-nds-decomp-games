#include "m2c.h"

void *func_0200567c();                  /* extern */

void func_020057ac(void **arg0) {
    void *var_r0;

    var_r0 = *arg0;
    do {
        if (M2C_FIELD(var_r0, s32 *, 0x18) == 0) {
            var_r0 = M2C_FIELD(var_r0, void **, 0x14);
        } else {
            var_r0 = func_0200567c(arg0, M2C_FIELD(var_r0, s32 *, 0));
        }
    } while (var_r0 != NULL);
}
