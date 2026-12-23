/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020712bc();                   /* extern */
s32 *func_02079a84();                         /* extern */

void func_02086b64(s32 *arg0, void *arg1) {
    if ((func_020712bc(M2C_FIELD(arg1, s32 *, 0x58), 0, 1) == 0) && (*func_02079a84(arg1) == 0x5A)) {
        *arg0 = *func_02079a84(arg1);
        return;
    }
    *arg0 = 0x59;
}
