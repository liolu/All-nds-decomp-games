/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02031854();                             /* extern */

s32 func_0201e06c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r1 != 0) && (M2C_FIELD(arg0, s32 *, 0x30) != 1)) {
        return func_02031854(temp_r1 + 0x10);
    }
    return 0;
}
