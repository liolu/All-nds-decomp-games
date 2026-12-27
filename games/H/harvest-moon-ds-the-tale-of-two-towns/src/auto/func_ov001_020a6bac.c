/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02171638;

s32 func_ov001_020a6bac(void) {
    if (M2C_FIELD(&data_ov001_02171638, s32 **, 8) != NULL) {
        return *M2C_FIELD(&data_ov001_02171638, s32 **, 8);
    }
    return 0;
}
