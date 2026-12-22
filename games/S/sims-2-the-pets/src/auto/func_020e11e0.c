/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e11e0(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0xA);
    return temp_r1 + ((0 - temp_r1) & 0x1F);
}
