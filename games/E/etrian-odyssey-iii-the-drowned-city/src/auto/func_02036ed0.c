/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200616c();       /* extern */
s32 func_02038b48();                                /* extern */

s32 func_02036ed0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02038b48();
    if (temp_r0 == 0) {
        return 0;
    }
    func_0200616c(temp_r0, arg1, arg2);
    return 1;
}
