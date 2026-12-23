/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0206b614();                              /* extern */

void *func_0206b65c(s32 arg0) {
    void *var_r0;

    var_r0 = func_0206b614();
    if (var_r0 == NULL) {
        return NULL;
    }
    if (M2C_FIELD(var_r0, s32 *, 8) != arg0) {
        return NULL;
    }
    if (M2C_FIELD(var_r0, s32 *, 4) != 5) {
        var_r0 = NULL;
    }
    return var_r0;
}
