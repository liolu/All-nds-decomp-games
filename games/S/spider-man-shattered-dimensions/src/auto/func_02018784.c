/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201879c();         /* extern */

void func_02018784(void *arg0, M2C_UNK arg1) {
    func_0201879c(arg0, arg1, (u8) (0xFF0 & ((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 4)));
}
