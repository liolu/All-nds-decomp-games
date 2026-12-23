/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02011a20();                                /* extern */
s32 func_02011a44();                                /* extern */

s32 func_02011a68(void) {
    s32 temp_r4;

    temp_r4 = func_02011a20();
    return (0x100 - temp_r4) - func_02011a44();
}
