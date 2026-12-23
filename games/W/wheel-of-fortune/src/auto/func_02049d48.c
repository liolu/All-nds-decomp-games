/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011f18();                 /* extern */

void func_02049d48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x754) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x220) != 0) {
        func_02011f18(arg0 + 0x8C, 0x52F);
    }
}
