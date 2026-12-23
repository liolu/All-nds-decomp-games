/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004e50();           /* extern */

s32 func_02011de0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02004e50(arg0, arg1, 0x20) == 0) {
        return 1;
    }
    return 0;
}
