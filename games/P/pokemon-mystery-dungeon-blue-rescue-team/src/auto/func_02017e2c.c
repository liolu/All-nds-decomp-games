/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020f27b0;

s32 func_02017e2c(void) {
    if ((M2C_FIELD(&data_020f27b0, u16 *, 4) != 0xFFFF) && (M2C_FIELD(&data_020f27b0, u16 *, 6) != 0xFFFF)) {
        return 1;
    }
    return 0;
}
