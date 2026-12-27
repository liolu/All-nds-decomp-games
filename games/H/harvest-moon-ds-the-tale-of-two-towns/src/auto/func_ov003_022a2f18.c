/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022a2ad8();                        /* extern */

s32 func_ov003_022a2f18(s32 arg0) {
    if (arg0 >= (s32) M2C_FIELD(func_ov003_022a2ad8(), s32 *, 0x50)) {
        return 0;
    }
    return (arg0 * 0x28) + (func_ov003_022a2ad8() + 0x54);
}
