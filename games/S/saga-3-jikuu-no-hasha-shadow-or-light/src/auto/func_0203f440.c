/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201e484();                            /* extern */
M2C_UNK func_0203a5d8();                            /* extern */

s32 func_0203f440(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0203a5d8();
        func_0201e484();
        return 1;
    }
    return 0;
}
