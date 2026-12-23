/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039a28();               /* extern */

void func_0200f25c(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0xFFFF) && (arg2 != 0xFFFF) && (arg1 != arg2)) {
        func_02039a28(M2C_FIELD(arg0, s32 *, 0xDC), 1, 0);
    }
}
