/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076480(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    return 1;
}
