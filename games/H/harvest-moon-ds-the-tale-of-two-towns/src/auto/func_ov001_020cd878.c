/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021717e4;

s32 func_ov001_020cd878(void) {
    if (M2C_FIELD(&data_ov001_021717e4, void **, 0x20) == NULL) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 8) +
           M2C_FIELD(M2C_FIELD(&data_ov001_021717e4, void **, 0x20), s32 *, 0x20);
}
