/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0203e178();                                /* extern */
s32 func_0203eb60();                         /* extern */
s32 func_020bd93c();                        /* extern */

s32 func_0203e13c(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0203eb60(0);
    temp_r0 = func_0203e178();
    if (temp_r4 <= temp_r0) {
        return 0x2710;
    }
    return func_020bd93c(temp_r0 * 0x2710, temp_r4);
}
