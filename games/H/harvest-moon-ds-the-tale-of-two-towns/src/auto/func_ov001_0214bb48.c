/* compiler: dsi/1.2 */
#include "m2c.h"

extern u8 data_0205a6b0;

s32 func_ov001_0214bb48(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((data_0205a6b0 != 0x13) && (data_0205a6b0 != 0x27)) {
        var_r0 = 0;
    }
    return var_r0;
}
