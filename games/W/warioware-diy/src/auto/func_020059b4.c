/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void *func_02005950();               /* extern */

void *func_020059b4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x814) != 1) {
        return arg0 + 0x808;
    }
    return func_02005950(arg0, 0);
}
