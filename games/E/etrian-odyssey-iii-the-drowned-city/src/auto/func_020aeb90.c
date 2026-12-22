/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206dea4();                             /* extern */

s32 func_020aeb90(u32 arg0) {
    s16 temp_r4;

    if (((arg0 >= 1U) && (arg0 < 0x600U)) || ((arg0 >= 0x640U) && (arg0 < 0x67FU)) || ((arg0 >= 0x800U) && (arg0 < 0x8C0U))) {
        temp_r4 = (s16) arg0;
        if ((func_0206dea4(temp_r4) != 0) && (func_0206dea4(temp_r4) != 0x19)) {
            return 1;
        }
    }
    return 0;
}
