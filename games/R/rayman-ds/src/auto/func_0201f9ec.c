/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020213b4();                             /* extern */
s32 func_0207b314();                    /* extern */

void func_0201f9ec(void *arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_0207b314(0xD, M2C_FIELD(arg0, u16 *, 2));
    if (temp_r0 != 0) {
        *arg1 = temp_r0;
        return;
    }
    *arg1 = func_020213b4(M2C_FIELD(arg0, u16 *, 2));
}
