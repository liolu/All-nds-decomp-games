/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203096c();                      /* extern */
M2C_UNK func_020310dc();                      /* extern */
M2C_UNK func_020316cc();                      /* extern */
s32 func_02031854();                                /* extern */

void *func_0203167c(void *arg0) {
    if (func_02031854() == 0) {
        func_0203096c(arg0);
        func_020316cc(arg0);
        if (!(M2C_FIELD(arg0, s32 *, 0x1C) & 0x1000)) {
            func_020310dc(arg0);
        }
    }
    return arg0;
}
