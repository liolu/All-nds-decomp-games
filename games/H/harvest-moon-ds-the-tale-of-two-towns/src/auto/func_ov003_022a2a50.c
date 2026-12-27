/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02298478();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_022a2a50(void) {
    if (func_ov003_02298478() != 0) {
        if ((M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x61C) == 0xD) ||
            (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x61C) == 0x16)) {
            return 1;
        }
        return 0;
    }
    return 1;
}
