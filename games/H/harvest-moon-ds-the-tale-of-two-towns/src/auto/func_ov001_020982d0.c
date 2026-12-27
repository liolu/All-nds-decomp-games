/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0216d534;

s32 func_ov001_020982d0(void) {
    if (M2C_FIELD(&data_ov001_0216d534, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), s32 *, 0x44);
}
