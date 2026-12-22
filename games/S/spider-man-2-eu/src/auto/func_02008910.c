/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0200e684();                           /* extern */

s32 func_02008910(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x280);
    if (temp_r1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x370);
    }
    return M2C_FIELD(func_0200e684(temp_r1), s32 *, 4);
}
