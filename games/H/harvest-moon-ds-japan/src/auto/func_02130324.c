/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021302a0();    /* extern */
void *func_021304dc();     /* extern */

s32 func_02130324(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_021304dc(arg0, 2, arg1);
    func_021302a0(arg0, temp_r0, arg2);
    return M2C_FIELD(temp_r0, s32 *, 8);
}
