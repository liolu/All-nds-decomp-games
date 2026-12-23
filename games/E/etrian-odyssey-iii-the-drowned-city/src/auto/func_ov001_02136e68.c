/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02041514();            /* extern */
void *func_0204a6e8();                              /* extern */
s32 func_0204a7a0();                    /* extern */

s32 func_ov001_02136e68(void) {
    if (func_0204a7a0(M2C_FIELD(func_0204a6e8(), s32 *, 0x1FFC), 8) != 0) {
        func_02041514(1, 0x20000);
    }
    return 1;
}
