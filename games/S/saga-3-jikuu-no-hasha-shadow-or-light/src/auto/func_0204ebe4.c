/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204ec14();                            /* extern */

s32 func_0204ebe4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        func_0204ec14();
        return 1;
    }
    return 0;
}
