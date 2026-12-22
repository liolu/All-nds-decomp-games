/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020119a4();                                /* extern */

s32 func_0201198c(void) {
    s32 temp_r4;

    temp_r4 = func_020119a4();
    return func_020119a4() | (temp_r4 << 0x10);
}
