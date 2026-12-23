/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0205b06c();                        /* extern */
M2C_UNK func_0205b0c4();               /* extern */

s32 func_0205b138(s32 arg0) {
    if (func_0205b06c(arg0, 0) != 0) {
        func_0205b0c4(arg0, 0, 1);
        return 1;
    }
    return 0;
}
