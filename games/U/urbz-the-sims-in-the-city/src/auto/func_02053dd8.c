/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02065044();                                /* extern */

u8 func_02053dd8(void) {
    u8 var_r0;

    if (func_02065044() != 0xFFFF) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
