/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_020525f4();                             /* extern */

s32 func_0205af94(s32 arg0, u32 arg1) {
    if (func_020525f4(arg0 + 0x10) >= arg1) {
        return 1;
    }
    return 0;
}
