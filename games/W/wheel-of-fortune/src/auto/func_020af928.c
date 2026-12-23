/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020af8e0();                                /* extern */
s32 func_020af904();                                /* extern */

s32 func_020af928(void) {
    s32 temp_r4;

    temp_r4 = func_020af8e0();
    return (0x100 - temp_r4) - func_020af904();
}
