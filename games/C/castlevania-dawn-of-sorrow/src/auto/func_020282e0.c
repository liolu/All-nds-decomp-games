/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

s32 func_020282e0(void) {
    s32 var_r0;

    var_r0 = -1;
    if (M2C_FIELD(data_0208ac20, u8 *, 0x36A76) != 0) {
        return 0x419;
    }
    if (M2C_FIELD(data_0208ac20, s32 *, 0x3661C) & 0x44000007) {
        var_r0 = 0x419;
    }
    return var_r0;
}
