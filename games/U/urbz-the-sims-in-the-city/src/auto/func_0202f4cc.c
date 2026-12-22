/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_021234a0;

u8 func_0202f4cc(void) {
    u8 var_r0;

    if (M2C_FIELD(data_021234a0, u16 *, 0x80) == M2C_FIELD(data_021234a0, u16 *, 0x82)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
