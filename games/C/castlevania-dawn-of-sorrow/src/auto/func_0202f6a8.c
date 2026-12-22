/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

s32 func_0202f6a8(void) {
    s32 var_r3;

    var_r3 = 1;
    if (!(M2C_FIELD(data_0208ac20, s32 *, 0x9BAC) & 0xF03) && (M2C_FIELD(data_0208ac20, u8 *, 0x9BC5) == 0)) {
        var_r3 = 0;
    }
    if (var_r3 != 0) {
        return 1;
    }
    return 0;
}
