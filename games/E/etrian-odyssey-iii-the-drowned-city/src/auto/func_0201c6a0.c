/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_020f1488;

s32 func_0201c6a0(void) {
    if (M2C_FIELD(data_020f1488, s32 *, 0x1AE18) & 1) {
        return 1;
    }
    return 0;
}
