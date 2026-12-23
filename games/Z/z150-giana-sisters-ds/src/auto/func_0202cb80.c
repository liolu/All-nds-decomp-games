/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201f5d0();                        /* extern */
M2C_UNK func_0201f600();                    /* extern */
s32 func_0202cc80();                          /* extern */

s32 func_0202cb80(void *arg0) {
    if (func_0201f5d0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_0202cc80(arg0) == 0) {
        func_0201f600(M2C_FIELD(arg0, s32 *, 0), 0);
        return -1;
    }
    return M2C_FIELD(arg0, u16 *, 0xC) - 1;
}
