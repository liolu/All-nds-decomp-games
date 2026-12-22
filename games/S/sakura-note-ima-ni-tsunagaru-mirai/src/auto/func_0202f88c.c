#include "m2c.h"

void *func_02017904();                   /* extern */
M2C_UNK func_0202f838();                    /* extern */

void func_0202f88c(s32 arg0) {
    void *var_r4;

    var_r4 = func_02017904(arg0 + 4, NULL);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_0202f838(arg0, M2C_FIELD(var_r4, s32 *, 0xC84));
        var_r4 = func_02017904(arg0 + 4, var_r4);
    } while (var_r4 != NULL);
}
