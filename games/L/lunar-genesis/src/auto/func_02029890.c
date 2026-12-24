/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02029890(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x15) == 0x80) && (M2C_FIELD(arg0, s8 *, 0x25) & 8)) {
        return 0;
    }
    return 1;
}
