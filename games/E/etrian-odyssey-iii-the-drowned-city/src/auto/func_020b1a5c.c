/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_02135e44;

void func_020b1a5c(void) {
    if ((data_02135e44 != NULL) && (M2C_FIELD(data_02135e44, s32 *, 0x3C) != 0)) {
        M2C_FIELD(data_02135e44, s32 *, 0x40) = 4;
    }
}
