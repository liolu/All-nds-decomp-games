/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020b6c50();                              /* extern */

void func_020aaa78(s32 arg0, s8 *arg1) {
    if (M2C_FIELD(func_020b6c50(), u8 *, 3) == 2) {
        *arg1 = -1;
        return;
    }
    *arg1 = 0;
}
