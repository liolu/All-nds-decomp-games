/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d0ac();                          /* extern */

void func_0208f984(s32 *arg0, void *arg1) {
    if (!(2 & M2C_FIELD(arg1, s32 *, 0x2C))) {
        *arg0 = 7;
        return;
    }
    if (func_0208d0ac(arg1) != 0) {
        *arg0 = 0xF;
        return;
    }
    *arg0 = 0;
}
