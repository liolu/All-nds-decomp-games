/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021a1c();    /* extern */

s32 func_02024ca8(void *arg0, M2C_UNK arg1) {
    s32 sp0;

    func_02021a1c(M2C_FIELD(arg0, s32 *, 8), arg1, M2C_FIELD(arg0, s32 *, 0x20), &sp0);
    return sp0;
}
