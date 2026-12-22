/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020338d8();    /* extern */
M2C_UNK func_0203da0c();       /* extern */

void func_02038c6c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x68) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 != -1) {
        func_0203da0c(temp_r0, 0x40, 0);
    }
    func_020338d8(arg0, arg1, arg2);
}
