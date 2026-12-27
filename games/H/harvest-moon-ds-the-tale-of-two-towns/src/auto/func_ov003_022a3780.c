/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1c68;

s32 func_ov003_022a3780(void) {
    if ((s32) M2C_FIELD(&data_ov003_022b1c68, s32 *, 4) < 0x6000) {
        return 1;
    }
    return 0;
}
