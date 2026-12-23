/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02025340();                             /* extern */

void func_020839c4(void *arg0) {
    if (func_02025340(arg0 + 0x88) != 0) {
        M2C_FIELD(arg0, s8 *, 0x100) = 0;
    }
}
