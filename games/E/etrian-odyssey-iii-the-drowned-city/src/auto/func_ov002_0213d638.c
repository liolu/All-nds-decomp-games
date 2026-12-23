/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_ov002_02147c3c;

s32 func_ov002_0213d638(void) {
    if (data_ov002_02147c3c == NULL) {
        return 1;
    }
    if ((u32) (M2C_FIELD(data_ov002_02147c3c, s32 *, 4) - 1) > 1U) {
        return 1;
    }
    return 0;
}
