/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov003_022b1c70;

s32 func_ov003_022a3dd4(s32 arg0, s32 arg1) {
    if (data_ov003_022b1c70 == NULL) {
        return 0;
    }
    M2C_FIELD(data_ov003_022b1c70, s32 *, 0x704) = arg0;
    M2C_FIELD(data_ov003_022b1c70, s32 *, 0x714) = arg1;
    return 1;
}
