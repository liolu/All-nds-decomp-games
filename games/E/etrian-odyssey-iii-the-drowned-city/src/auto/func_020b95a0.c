/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_020b9228();                              /* extern */

s32 func_020b95a0(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_020b9228();
    if (arg0 >= (s32) M2C_FIELD(temp_r0, s32 *, 0x24)) {
        return 0;
    }
    return M2C_FIELD((temp_r0 + (arg0 * 4)), s32 *, 0x28);
}
