/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020163b4();         /* extern */

void func_0201638c(void *arg0, M2C_UNK arg1) {
    func_020163b4(arg0, arg1, (u8) (0xFF0 & ((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 4)));
}
