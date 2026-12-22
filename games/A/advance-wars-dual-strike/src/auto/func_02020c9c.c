/* compiler: 1.2/b56 */
#include "m2c.h"

extern u8 data_022c9504;

u16 func_02020c9c(void) {
    u16 var_r0;

    if (data_022c9504 != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
