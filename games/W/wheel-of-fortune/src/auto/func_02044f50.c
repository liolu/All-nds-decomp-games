/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0208a3f0();                          /* extern */

s32 func_02044f50(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x68) == 0x35) || (func_0208a3f0(arg0 + 0x38) != 0)) {
        return 1;
    }
    return 0;
}
