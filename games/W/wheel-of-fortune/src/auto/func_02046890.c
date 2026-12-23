/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014884();            /* extern */
s32 func_0204680c();                                /* extern */

void func_02046890(s32 arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r5;

    if (func_0204680c() != 0) {
        temp_r5 = arg0 + (arg1 * 0x708);
        if (M2C_FIELD(temp_r5, s32 *, 0x1F4) == 0) {
            func_02014884(temp_r5 + 0x60, M2C_FIELD(temp_r5, s32 *, 0x700), 0);
            temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x704);
            if (temp_r1 != 0x7FFFFFFF) {
                M2C_FIELD(temp_r5, s32 *, 0x1C4) = temp_r1;
                M2C_FIELD(temp_r5, s8 *, 0x1E4)  = 0;
            }
        }
    }
}
