/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov000_0208ed40;

s32 func_ov000_02083964(void) {
    return M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x40);
}
