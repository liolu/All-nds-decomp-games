/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov003_022b1c70;

s32 func_ov003_022a3f50(void) {
    if (data_ov003_022b1c70 != NULL) {
        return M2C_FIELD(data_ov003_022b1c70, s32 *, 0x724);
    }
    return 0;
}
