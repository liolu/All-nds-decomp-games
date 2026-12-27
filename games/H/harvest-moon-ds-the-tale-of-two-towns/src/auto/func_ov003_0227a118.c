/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov003_022a9a3c;
extern M2C_UNK data_ov003_022acfc8;

s32 func_ov003_0227a118(void) {
    if ((s32) M2C_FIELD(&data_ov003_022acfc8, s32 *, 0x20) < (s32) M2C_FIELD(&data_ov003_022acfc8, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_ov003_022a9a3c, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_ov003_022acfc8, s32 *, 0));
    M2C_FIELD(&data_ov003_022acfc8, s32 *, 0) = 0;
    return 0;
}
