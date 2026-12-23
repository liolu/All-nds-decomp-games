/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207144c();                           /* extern */

void func_0207d15c(s32 *arg0, void *arg1) {
    if (M2C_FIELD(func_0207144c(M2C_FIELD(arg1, s32 *, 0x58)), s32 *, 0x88) != 0) {
        *arg0 = 2;
        return;
    }
    *arg0 = 4;
}
