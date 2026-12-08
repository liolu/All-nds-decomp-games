/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov000_02184610(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C0) != 2) {
        return 4;
    }
    if (M2C_FIELD(arg0, u8 *, 0x12C) != 0) {
        return 0;
    }
    return 4;
}
