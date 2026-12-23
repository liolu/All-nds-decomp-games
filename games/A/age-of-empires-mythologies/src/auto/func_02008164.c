/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008154();                             /* extern */

s32 func_02008164(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0);
    if (temp_r1 == 0x20) {
        return 1;
    }
    if ((temp_r1 == 0x2D) && (func_02008154(M2C_FIELD(arg0, u16 *, 2)) == 0)) {
        return 1;
    }
    return 0;
}
