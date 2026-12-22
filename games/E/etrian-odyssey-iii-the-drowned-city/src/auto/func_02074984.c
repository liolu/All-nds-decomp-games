/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02019688();                             /* extern */
s32 func_02019d10();                                /* extern */
M2C_UNK func_0201a0dc();                    /* extern */
s32 func_0201a770();                        /* extern */

void func_02074984(s32 arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = func_02019688(M2C_FIELD(arg1, s32 *, 0xC));
    func_0201a0dc(temp_r4, func_0201a770(func_02019688(arg0), 0x42C60000));
    M2C_FIELD(arg1, s32 *, 0xC) = func_02019d10();
}
