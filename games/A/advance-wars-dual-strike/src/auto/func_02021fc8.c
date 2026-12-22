/* compiler: 1.2/b56 */
#include "m2c.h"

u16 func_02021fc8(void *arg0) {
    u16 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, u16 *, 0x22);
    M2C_FIELD(arg0, u16 *, 0x22) = 0U;
    return temp_r2;
}
