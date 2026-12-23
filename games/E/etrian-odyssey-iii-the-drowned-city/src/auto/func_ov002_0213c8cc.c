/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201c230();                       /* extern */
s32 func_0201c250();                         /* extern */
s32 func_0203e980();                                /* extern */

s32 func_ov002_0213c8cc(void) {
    s32 temp_r0;

    temp_r0 = func_0203e980();
    if ((temp_r0 == 0xA) || (temp_r0 == 0x1D)) {
        if ((func_0201c250(1) != 0) && (M2C_FIELD(func_0201c230(1), s16 *, 0xA) == 1)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
