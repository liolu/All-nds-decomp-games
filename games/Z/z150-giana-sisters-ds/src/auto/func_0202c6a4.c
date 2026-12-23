/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202c6e8();                                /* extern */

s32 func_0202c6a4(void) {
    s32 temp_r0;

    temp_r0 = func_0202c6e8();
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
