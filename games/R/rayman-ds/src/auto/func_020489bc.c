/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020c20ac;

u32 func_020489bc(void) {
    u32 var_r0;

    var_r0 = M2C_FIELD(&data_020c20ac, u32 *, 0x78);
    if (var_r0 < 0x10U) {
        return 0x10U;
    }
    if (var_r0 > 0x85U) {
        var_r0 = 0x85;
    }
    return var_r0;
}
