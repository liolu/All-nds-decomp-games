/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020b6c50();                              /* extern */

void func_020aaa34(s32 arg0, s8 *arg1, s8 *arg2) {
    if (M2C_FIELD(func_020b6c50(), u8 *, 3) == 1) {
        *arg1 = 2;
        *arg2 = 1;
        return;
    }
    *arg1 = 1;
    *arg2 = 1;
}
