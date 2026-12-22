/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

s16 func_0203b118(void) {
    s16 var_r0;

    var_r0 = M2C_FIELD(data_0208ac20, s16 *, 0x36C2C);
    if ((s32) var_r0 < 0) {
        return 0;
    }
    if ((s32) var_r0 > 0x63) {
        var_r0 = 0x63;
    }
    return var_r0;
}
