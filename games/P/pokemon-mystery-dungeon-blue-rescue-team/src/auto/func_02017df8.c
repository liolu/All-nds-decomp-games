/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020f27b0;

s32 func_02017df8(void) {
    if ((M2C_FIELD(&data_020f27b0, u16 *, 0x10) != 0xFFFF) && (M2C_FIELD(&data_020f27b0, u16 *, 0x12) != 0xFFFF)) {
        return 1;
    }
    return 0;
}
