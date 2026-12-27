/* compiler: dsi/1.2 */
#include "m2c.h"

extern s32 data_ov003_022b1c70;

u8 func_ov003_022a43fc(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x38) + data_ov003_022b1c70), u8 *, 0x1C);
}
