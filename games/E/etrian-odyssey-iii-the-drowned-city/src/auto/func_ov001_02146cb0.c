/* compiler: dsi/1.1p1 */
#include "m2c.h"

s16 func_02076de4();                         /* extern */
void *func_ov001_02146a14();                        /* extern */

s32 func_ov001_02146cb0(void) {
    s16 temp_r4;

    temp_r4                                        = func_02076de4(0);
    M2C_FIELD(func_ov001_02146a14(), s16 *, 0x2BE) = temp_r4;
    return 1;
}
