/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259d60;

s32 func_ov001_02159f38(void) {
    if (M2C_FIELD(&data_ov001_02259d60, s32 **, 4) == NULL) {
        return 1;
    }
    if (*M2C_FIELD(&data_ov001_02259d60, s32 **, 4) == 5) {
        return 1;
    }
    return 0;
}
