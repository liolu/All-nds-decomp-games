/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02046a90();            /* extern */

void func_02046a50(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1590);
    if (temp_r1 != arg1) {
        func_02046a90(arg0, temp_r1, 0);
        func_02046a90(arg0, arg1, 1);
        M2C_FIELD(arg0, s32 *, 0x1590) = arg1;
    }
}
