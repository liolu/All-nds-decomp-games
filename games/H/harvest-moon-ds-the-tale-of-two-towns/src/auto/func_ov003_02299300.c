/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02294bc0();                          /* extern */
s32 func_ov003_02298404();                          /* extern */
void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_02299300(void) {
    if (func_ov003_02294bc0() != 0) {
        return 0;
    }
    if ((func_ov003_022a2ad8() == NULL) || (func_ov003_02298404() != 4) ||
        (M2C_FIELD(func_ov003_022a2ad8(), u8 *, 0x62A) != 0)) {
        return 0;
    }
    return 1;
}
