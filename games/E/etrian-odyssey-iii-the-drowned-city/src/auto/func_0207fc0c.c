/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_021194f0;

u8 func_0207fc0c(void) {
    if (data_021194f0 == NULL) {
        return 0U;
    }
    return (u8) M2C_FIELD(data_021194f0, s32 *, 0x2C);
}
