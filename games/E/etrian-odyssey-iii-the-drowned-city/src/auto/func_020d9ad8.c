/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_020d9a60();                            /* extern */

void func_020d9ad8(void *arg0) {
    s32 temp_r4;

    func_020d9a60();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x760);
    if (temp_r4 == 0) {
        return;
    }
    func_02035f40(func_0201b55c(), temp_r4);
    M2C_FIELD(arg0, s32 *, 0x760) = 0;
}
