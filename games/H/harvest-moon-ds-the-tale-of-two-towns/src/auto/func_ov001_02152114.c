/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259c24;

s32 func_ov001_02152114(void) {
    if (M2C_FIELD(&data_ov001_02259c24, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_ov001_02259c24, void **, 4), s32 *, 0x2F0);
    }
    return 0;
}
