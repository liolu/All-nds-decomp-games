/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0212e594();    /* extern */
void *func_0212e7c0();     /* extern */

s32 func_0212e618(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_0212e7c0(arg0, 2, arg1);
    func_0212e594(arg0, temp_r0, arg2);
    return M2C_FIELD(temp_r0, s32 *, 8);
}
