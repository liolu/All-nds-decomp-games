/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gti2SendKeepAlive(void *, s32);

s32 gti2CheckKeepAlive(void *arg0, s32 arg1) {
    arg1 = arg1 - M2C_FIELD(arg0, s32 *, 0x88);
    if (((u32) arg1 > 0x7530U) && (gti2SendKeepAlive(arg0, arg1) == 0)) {
        return 0;
    }
    return 1;
}
