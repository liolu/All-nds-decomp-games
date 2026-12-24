#include "m2c.h"

M2C_UNK func_0206b7c8(M2C_UNK *, M2C_UNK);          /* extern */
void *func_020a4c00(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_020a4d18(M2C_UNK, M2C_UNK);            /* extern */

void func_0206bb7c(void *arg0, M2C_UNK arg1) {
    M2C_UNK *var_r4;
    void *temp_r0;

    func_020a4d18(arg1, 2);
    temp_r0 = func_020a4c00(arg1, 4, 1);
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 0x10);
    var_r4                       = M2C_FIELD(arg0, M2C_UNK **, 8);
    if (var_r4 == NULL) {
        return;
    }
    do {
        M2C_FIELD(temp_r0, s16 *, 0) = (s16) (M2C_FIELD(temp_r0, s16 *, 0) + 1);
        func_0206b7c8(var_r4, arg1);
        var_r4 = *var_r4;
    } while (var_r4 != NULL);
}
