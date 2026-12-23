/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020164f0();                         /* extern */
M2C_UNK func_02016a68();                         /* extern */
s32 func_0201a83c();                                /* extern */

void func_02038e0c(void *arg0) {
    if (func_0201a83c() == 0) {
        func_020164f0(0);
        func_02016a68(arg0 + 0x28);
        M2C_FIELD(arg0, s32 *, 8)   = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
