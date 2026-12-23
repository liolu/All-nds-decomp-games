/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0201335c();                                /* extern */

s32 func_02013398(void) {
    if (func_0201335c() & 0x10000000) {
        return 1;
    }
    return 0;
}
