/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02036bd8();                           /* extern */

s32 func_020353e4(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02036bd8(arg0 + 0x7C);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0x54);
    }
    return 0;
}
