/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1368;

s32 func_ov003_02298404(void) {
    if (M2C_FIELD(&data_ov003_022b1368, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x24);
    }
    return 0;
}
