/* compiler: 1.2/b56 */
#include "m2c.h"

u16 func_02011db4(u16 arg0) {
    u16 var_r0;

    var_r0 = arg0;
    if (var_r0 & 1) {
        var_r0 += 1;
    }
    return (u16) (var_r0 * 2);
}
