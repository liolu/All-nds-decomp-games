/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a0c28(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xBC) & arg1) {
        return 1;
    }
    return 0;
}
