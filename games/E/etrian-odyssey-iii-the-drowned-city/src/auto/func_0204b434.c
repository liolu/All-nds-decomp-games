/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202d744();                /* extern */
s32 func_0204a6e8();                                /* extern */
s32 func_0204a7a0();                    /* extern */

s32 func_0204b434(void) {
    s32 temp_r5;

    temp_r5 = func_0204a6e8();
    if ((func_0202d744(0, 1) != 0) || (func_0204a7a0(temp_r5 + 0x1E10, 0x800) != 0)) {
        return 1;
    }
    return 0;
}
