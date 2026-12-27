/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219be00;

s32 func_ov001_021126d0(void) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 0xE) == 4) {
        return 1;
    }
    return 0;
}
