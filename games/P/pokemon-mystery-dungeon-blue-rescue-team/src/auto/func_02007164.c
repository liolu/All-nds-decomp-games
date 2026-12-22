/* compiler: 1.2/sp4 */
#include "m2c.h"

u8 func_02007164(u32 arg0) {
    u8 var_r0;

    if (arg0 < 0x56U) {
        return 0U;
    }
    if (arg0 <= 0x66U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
