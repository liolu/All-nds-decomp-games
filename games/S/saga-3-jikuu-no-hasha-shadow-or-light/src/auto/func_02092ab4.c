/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200e4d4(); /* extern */
extern M2C_UNK func_0208eb34;
extern M2C_UNK func_02090f3c;

void func_02092ab4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0200e4d4(temp_r0, 0x10, 8, &func_0208eb34, &func_02090f3c);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
    }
}
