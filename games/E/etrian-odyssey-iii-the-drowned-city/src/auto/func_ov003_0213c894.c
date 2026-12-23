/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_ov003_0213b820();                        /* extern */

s32 func_ov003_0213c894(void) {
    if ((u32) (M2C_FIELD(func_ov003_0213b820(), s32 *, 0x30) - 0x10) > 1U) {
        return 1;
    }
    return 0;
}
