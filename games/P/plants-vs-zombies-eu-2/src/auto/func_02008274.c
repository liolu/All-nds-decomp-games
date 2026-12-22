/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020081fc();                                /* extern */
s32 func_02008238();                                /* extern */

s32 func_02008274(void) {
    s32 temp_r4;

    temp_r4 = func_020081fc();
    return (0x100 - temp_r4) - func_02008238();
}
