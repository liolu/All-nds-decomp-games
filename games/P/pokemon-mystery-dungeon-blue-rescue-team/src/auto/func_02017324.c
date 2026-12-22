/* compiler: 1.2/sp4 */
#include "m2c.h"

u8 func_02017324(s32 *arg0) {
    u8 var_r0;

    if (*arg0 & 0x80000000) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
