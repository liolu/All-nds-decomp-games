/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210fc88();         /* extern */
M2C_UNK func_0211000c();                            /* extern */
extern M2C_UNK data_021653e4;
extern M2C_UNK func_02110000;

s32 func_0210fcd4(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0210fc88(arg0, &func_02110000, 0);
    M2C_FIELD(&data_021653e4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_0211000c();
    }
    return M2C_FIELD(&data_021653e4, s32 *, 0x24);
}
