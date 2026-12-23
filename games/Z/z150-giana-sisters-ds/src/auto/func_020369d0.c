/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036a94();                            /* extern */

void func_020369d0(void *arg0, s32 arg1) {
    func_02036a94();
    M2C_FIELD(arg0, s32 *, 0x98) = arg1;
}
