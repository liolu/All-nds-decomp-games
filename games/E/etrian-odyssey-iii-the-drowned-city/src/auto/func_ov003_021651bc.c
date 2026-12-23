/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_ov003_02166bd4;

s32 func_ov003_021651bc(void) {
    if (data_ov003_02166bd4 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov003_02166bd4, s32 *, 0x18) == 2) {
        return 1;
    }
    return 0;
}
