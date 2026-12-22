/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208cb6c(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s8 *, 0x12) != arg1) {
        return 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x13) == arg2) {
        return 1;
    }
    return 0;
}
