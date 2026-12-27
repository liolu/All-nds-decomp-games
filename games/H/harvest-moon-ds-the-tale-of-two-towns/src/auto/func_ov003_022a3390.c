/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02298478();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */
s32 func_ov003_022a3380();                          /* extern */

s32 func_ov003_022a3390(void) {
    if (M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x7D4) == 0) {
        return 0;
    }
    if ((func_ov003_02298478() != 0) &&
        ((M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 1) || (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 3) ||
         (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x15) == 2)) &&
        (func_ov003_022a3380() == 0)) {
        return 1;
    }
    return 0;
}
