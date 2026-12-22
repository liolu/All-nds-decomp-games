/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded14;
extern M2C_UNK data_020f27b0;

s32 func_0200c308(void) {
    if ((M2C_FIELD(data_020ded14, u8 *, 7) != 0) && (M2C_FIELD(&data_020f27b0, u16 *, 4) != 0xFFFF) &&
        (M2C_FIELD(&data_020f27b0, u16 *, 6) != 0xFFFF)) {
        return 1;
    }
    return 0;
}
