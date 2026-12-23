/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020d6b68();                              /* extern */
void *func_ov003_0215ca5c();                        /* extern */
s32 func_ov003_02161efc();                       /* extern */

s32 func_ov003_0216210c(s32 arg0) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4   = func_020d6b68();
    temp_r4_2 = func_ov003_0215ca5c();
    if ((M2C_FIELD(temp_r4, s32 *, 0x968) == 0) && (func_ov003_02161efc(arg0 + M2C_FIELD(temp_r4_2, s32 *, 0x840)) & 1)) {
        return 0;
    }
    if (arg0 >= (s32) M2C_FIELD(temp_r4_2, s32 *, 0x844)) {
        return 0;
    }
    return 1;
}
