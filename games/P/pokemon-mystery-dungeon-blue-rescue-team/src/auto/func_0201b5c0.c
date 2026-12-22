/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201b5c0(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0 >> 1;
    if ((s32) var_r0 < 0) {
        var_r0 = 0;
    }
    if ((s32) var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    return (s32) var_r0;
}
