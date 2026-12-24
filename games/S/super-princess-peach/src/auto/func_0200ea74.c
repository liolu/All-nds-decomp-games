/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200ea74(void *arg0, u32 arg1) {
    if (arg1 < (u32) M2C_FIELD(arg0, u16 *, 0x20)) {
        return (arg1 * 0x94) + M2C_FIELD(arg0, s32 *, 0x18);
    }
    return 0;
}
