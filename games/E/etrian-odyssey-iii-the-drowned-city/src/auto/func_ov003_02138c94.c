/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov003_02166aac;

s32 func_ov003_02138c94(void) {
    if (M2C_FIELD(&data_ov003_02166aac, void **, 4) == NULL) {
        return 1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov003_02166aac, void **, 4), s32 *, 0x28) == 0) {
        return 1;
    }
    return 0;
}
