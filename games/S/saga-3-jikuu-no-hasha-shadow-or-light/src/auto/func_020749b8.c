/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0205003c();                 /* extern */
M2C_UNK func_02074a1c();                      /* extern */

s32 func_020749b8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg1 >= 0) && (arg1 < 6) && (M2C_FIELD(arg0, s32 *, 0x7C) != 0)) {
        func_0205003c(arg0 + 0x80 + (0xC * arg1), arg2);
        if (arg3 != 0) {
            func_02074a1c(arg0);
        }
        return 1;
    }
    return 0;
}
