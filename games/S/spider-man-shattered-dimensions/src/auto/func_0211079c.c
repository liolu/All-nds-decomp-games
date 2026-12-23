/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02110754();                                /* extern */
s32 func_02110778();                                /* extern */

s32 func_0211079c(void) {
    s32 temp_r4;

    temp_r4 = func_02110754();
    return (0x100 - temp_r4) - func_02110778();
}
