/* compiler: 1.2/base */
#include "m2c.h"

u8 func_0211a6cc(void *arg0, u8 arg1) {
    u8 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, u8 *, 0x621);
    M2C_FIELD(arg0, u8 *, 0x621) = arg1;
    return temp_r2;
}
