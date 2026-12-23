/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0201c4f8();                        /* extern */
M2C_UNK func_0201c528();                    /* extern */
s32 func_020253d8();                          /* extern */

s32 func_020252bc(void *arg0) {
    if (func_0201c4f8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_020253d8(arg0) == 0) {
        func_0201c528(M2C_FIELD(arg0, s32 *, 0), 0);
        return -1;
    }
    return M2C_FIELD(arg0, u16 *, 0xC) - 1;
}
