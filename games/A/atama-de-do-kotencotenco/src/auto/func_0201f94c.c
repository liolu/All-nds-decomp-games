#include "m2c.h"

M2C_UNK func_0202552c(void *);                      /* extern */

void func_0201f94c(void *arg0) {
    void *var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(var_r0, s32 *, 0x20) == 0) {
        return;
    }
    if (var_r0 != NULL) {
        var_r0 += 4;
    }
    func_0202552c(var_r0);
}
