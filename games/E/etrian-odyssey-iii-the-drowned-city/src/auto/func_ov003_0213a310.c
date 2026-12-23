/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_ov003_02166ab4;

s32 func_ov003_0213a310(void) {
    if (M2C_FIELD(data_ov003_02166ab4, u8 *, 0x83) == 1) {
        return 1;
    }
    return 0;
}
