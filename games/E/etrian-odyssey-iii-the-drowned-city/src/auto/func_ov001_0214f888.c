/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov001_0214f888(void *arg0, s32 arg1) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, u16 *, 0x36) & arg1)) {
        return 1;
    }
    return 0;
}
