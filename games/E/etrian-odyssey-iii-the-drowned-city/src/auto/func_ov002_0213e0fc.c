/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_ov002_02147c40;

s32 func_ov002_0213e0fc(void) {
    if (data_ov002_02147c40 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_ov002_02147c40, s32 *, 8) == 0) {
        return 1;
    }
    return 0;
}
