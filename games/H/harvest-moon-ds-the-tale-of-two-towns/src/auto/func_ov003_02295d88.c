/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1350;

void func_ov003_02295d88(void) {
    if (M2C_FIELD(&data_ov003_022b1350, void **, 0xC) == NULL) {
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1350, void **, 0xC), s32 *, 0)   = 0;
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1350, void **, 0xC), s8 *, 0x1E) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1350, void **, 0xC), s8 *, 0x1F) = 0;
}
