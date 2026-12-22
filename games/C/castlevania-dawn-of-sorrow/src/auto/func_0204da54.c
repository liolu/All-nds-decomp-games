/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

u16 func_0204da54(void) {
    u16 var_r0;

    if (M2C_FIELD(data_0208ac20, u8 *, 0x9BC4) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
