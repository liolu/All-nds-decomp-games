/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020163b4();            /* extern */

void func_020163a4(void *arg0, s32 arg1) {
    func_020163b4(arg0, (u32) (M2C_FIELD(arg0, s32 *, 0x10) * 0x10) >> 0x10, arg1);
}
