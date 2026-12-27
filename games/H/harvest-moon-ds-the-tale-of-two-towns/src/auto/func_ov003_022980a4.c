/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1368;

s32 func_ov003_022980a4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_ov003_022b1368, void **, 4) == NULL) {
        return 0;
    }
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x88) = arg0;
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x8C) = arg1;
    return 1;
}
