/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0204d3d4;

s32 func_ov001_02141120(void) {
    if (M2C_FIELD(&data_0204d3d4, u16 *, 0x20) != 0) {
        return 1;
    }
    return 0;
}
