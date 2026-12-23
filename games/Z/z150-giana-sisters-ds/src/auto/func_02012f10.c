/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012ec8();                                /* extern */
s32 func_02012eec();                                /* extern */

s32 func_02012f10(void) {
    s32 temp_r4;

    temp_r4 = func_02012ec8();
    return (0x100 - temp_r4) - func_02012eec();
}
