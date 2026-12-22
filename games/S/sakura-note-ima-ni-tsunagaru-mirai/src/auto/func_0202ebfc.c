#include "m2c.h"

void *func_0202d6b0();              /* extern */
void *func_0202dd60();                              /* extern */
M2C_UNK func_0202dddc(); /* extern */

s32 func_0202ebfc(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *var_r4;

    var_r4 = func_0202d6b0(0x3C, -4);
    if (var_r4 != NULL) {
        var_r4 = func_0202dd60();
    }
    if (var_r4 == NULL) {
        return 0;
    }
    func_0202dddc(var_r4, arg1, arg2, arg3);
    return M2C_FIELD(var_r4, s32 *, 8);
}
