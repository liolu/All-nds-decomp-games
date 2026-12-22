/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_020338d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) & 1) {
        return 1;
    }
    return 0;
}
