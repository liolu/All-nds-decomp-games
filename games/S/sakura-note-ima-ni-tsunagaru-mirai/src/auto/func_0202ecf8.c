#include "m2c.h"

void *func_0202d6b0();              /* extern */
void *func_0202e39c();                              /* extern */
M2C_UNK func_0202e494(); /* extern */

s32 func_0202ecf8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *var_r4;

    var_r4 = func_0202d6b0(0x38, -4);
    if (var_r4 != NULL) {
        var_r4 = func_0202e39c();
    }
    if (var_r4 == NULL) {
        return 0;
    }
    func_0202e494(var_r4, arg1, arg3, arg2);
    return M2C_FIELD(var_r4, s32 *, 8);
}
