/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202cda8();                    /* extern */

void func_020be7d4(void *arg0, void *arg1, void *arg2) {
    void *var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = arg1;
    if ((var_r5 == NULL) && (var_r4 == NULL)) {
        return;
    }
    if (var_r5 == NULL) {
        var_r5 = var_r4;
        var_r4 = NULL;
    }
    func_0202cda8(var_r5 + 0x10, M2C_FIELD(arg2, s32 *, 4));
    if (var_r4 != NULL) {
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) M2C_FIELD(var_r5, s32 *, 0x10);
        M2C_FIELD(var_r4, s32 *, 0x14) = (s32) M2C_FIELD(var_r5, s32 *, 0x14);
    }
}
