/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022950e8();                       /* extern */
void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_022a1ff8(void) {
    void *temp_r4;

    temp_r4 = func_ov003_022a2ad8();
    return M2C_FIELD(temp_r4, s32 *, 0x678) + func_ov003_022950e8(0x989680) + 0x05F5E100;
}
