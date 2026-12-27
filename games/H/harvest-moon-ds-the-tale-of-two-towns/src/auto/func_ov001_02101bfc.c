/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021860f8;

s32 func_ov001_02101bfc(void) {
    if (M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) == 0) {
        return 1;
    }
    return 0;
}
