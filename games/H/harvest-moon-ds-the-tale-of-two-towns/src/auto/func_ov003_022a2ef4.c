/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_022a2ef4(void) {
    if ((s32) M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x50) < 1) {
        return 0;
    }
    return func_ov003_022a2ad8() + 0x54;
}
