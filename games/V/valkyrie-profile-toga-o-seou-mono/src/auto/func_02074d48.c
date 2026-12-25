/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02074d48(void *arg0) {
    if (!((((u32) (M2C_FIELD(arg0, u8 *, 0x112) << 0x1F) >> 0x1F) != 0) && (M2C_FIELD(arg0, u8 *, 0x111) != 0))) {
        return 0;
    } else {
        return 1;
    }
}
