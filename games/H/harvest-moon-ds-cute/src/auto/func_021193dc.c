#include "m2c.h"

void *func_02119204(M2C_UNK, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_02119410(M2C_UNK, void *, M2C_UNK);    /* extern */

s32 func_021193dc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_02119204(arg0, 2, arg1);
    func_02119410(arg0, temp_r0, arg2);
    return M2C_FIELD(temp_r0, s32 *, 8);
}
