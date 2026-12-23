/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02076a54();                                /* extern */

u32 func_02010da8(void) {
    u32 var_r0;

    var_r0 = func_02076a54();
    if (var_r0 >= 0x10U) {
        var_r0 -= 0x10;
    }
    return var_r0;
}
