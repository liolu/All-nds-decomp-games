/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c9dc();                            /* extern */

s32 func_020522b4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        func_0201c9dc();
        M2C_FIELD(arg0, u8 *, 4) = 1U;
        return 1;
    }
    return 0;
}
