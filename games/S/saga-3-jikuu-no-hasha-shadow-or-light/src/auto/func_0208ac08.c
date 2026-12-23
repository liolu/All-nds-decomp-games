/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208ac38();                          /* extern */
s32 *func_02097928();                               /* extern */
s32 func_0209910c();                          /* extern */

s32 func_0208ac08(void *arg0) {
    if ((((s32) (*func_02097928() << 0x1A) >> 0x1A) != 3) && (func_0208ac38(arg0) != 0)) {
        return func_0209910c(arg0);
    }
    return (s32) (M2C_FIELD(arg0, s32 *, 0x140) << 0x12) >> 0x1A;
}
