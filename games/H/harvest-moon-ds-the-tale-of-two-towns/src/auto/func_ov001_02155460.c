/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259d40;

s32 func_ov001_02155460(void) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), void **, 0x1C), u8 *, 0x1E) == 3) {
        return 1;
    }
    return 0;
}
