/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 *func_020a0c5c();                                /* extern */

s32 func_020a0cd4(void) {
    u8 *temp_r0;

    temp_r0 = func_020a0c5c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (*temp_r0 & 1) {
        return 1;
    }
    return 0;
}
