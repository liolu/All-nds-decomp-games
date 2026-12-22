/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02004a80(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x64) == 2) {
        return 1;
    }
    return 0;
}
