/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

s32 func_0200e0a0();                         /* extern */
extern void *data_020df6f8;

u8 func_0200ed20(void) {
    u8 var_r0;

    if (M2C_FIELD(data_020df6f8, u8 *, 0x325) != 0) {
        return 1U;
    }
    if (func_0200e0a0(0x35) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
