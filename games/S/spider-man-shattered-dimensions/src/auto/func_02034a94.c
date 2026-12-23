/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_0203484c();                              /* extern */
s32 func_020348c8();                             /* extern */

u16 func_02034a94(s32 *arg0) {
    if (func_020348c8(*arg0) == 0) {
        return 0U;
    }
    return M2C_FIELD(func_0203484c(), u16 *, 2);
}
