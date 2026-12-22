/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */

s32 func_0201d798(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        return 0;
    }
    func_0202b6e4();
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return 1;
}
