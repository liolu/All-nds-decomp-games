/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

s32 func_ov000_021833f8(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1CC) == 16) {
        return 4;
    }
    return 5;
}
