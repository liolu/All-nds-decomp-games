/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02061794();                         /* extern */

void func_020604f0(void *arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 4);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_02061794(M2C_FIELD(var_r4, s32 *, 0));
        var_r4 = M2C_FIELD(var_r4, void **, 4);
    } while (var_r4 != NULL);
}
