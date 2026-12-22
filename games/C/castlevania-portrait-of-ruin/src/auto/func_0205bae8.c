/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_0205bae8(s32 arg0) {
    s32 var_r0;

    var_r0 = (0x160 * arg0) + (data_020ca580 + 0x6290);
    if (M2C_FIELD(var_r0, u16 *, 0x10) == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
