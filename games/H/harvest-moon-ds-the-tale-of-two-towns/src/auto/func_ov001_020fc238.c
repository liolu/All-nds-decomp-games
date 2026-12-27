/* compiler: dsi/1.2 */
#include "m2c.h"

s16 func_ov001_020fc238(s32 arg0) {
    s32 var_r0;

    if (arg0 < 0x4B) {
        var_r0 = arg0 + 0xC3;
    } else {
        var_r0 = arg0 + 0xCE;
    }
    return (s16) (var_r0 + 0x200);
}
