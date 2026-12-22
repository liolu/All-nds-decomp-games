/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021029d4;

s32 func_02031aa8(void) {
    if (M2C_FIELD(&data_021029d4, s32 *, 0x200) == 0) {
        return 1;
    }
    return 0;
}
