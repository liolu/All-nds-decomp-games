/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02018cc4();         /* extern */

void func_02018c84(void *arg0, s32 arg1) {
    if (arg1 != M2C_FIELD(arg0, s32 *, 0x28)) {
        func_02018cc4(arg0, arg1, arg0 + 0x20);
    }
}
