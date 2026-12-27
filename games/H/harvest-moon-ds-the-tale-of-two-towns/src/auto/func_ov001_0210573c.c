/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */
s32 func_0200c174();                                /* extern */

s16 func_ov001_0210573c(void) {
    void *temp_r4;

    temp_r4 = func_0200c0bc();
    return (s16) ((func_0200c174() * 0x3C) + M2C_FIELD(temp_r4, s8 *, 8));
}
