/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032b70();            /* extern */
M2C_UNK func_02032b8c();                 /* extern */
s32 func_02038a7c();                                /* extern */
M2C_UNK func_020396b8();            /* extern */

void func_0203967c(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xC) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0x1D6)) {
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
        func_02032b8c(arg0, 0);
        func_02032b70(arg0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        func_020396b8(arg0, func_02038a7c(), 0);
    }
}
