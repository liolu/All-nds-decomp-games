/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200d9c4();     /* extern */
M2C_UNK func_0200dfd8();                            /* extern */
extern M2C_UNK data_02100778;
extern M2C_UNK func_0200dfc8;

s32 func_0200da34(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0200d9c4(arg0, &func_0200dfc8, 0);
    M2C_FIELD(&data_02100778, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0200dfd8();
    }
    return M2C_FIELD(&data_02100778, s32 *, 0x24);
}
