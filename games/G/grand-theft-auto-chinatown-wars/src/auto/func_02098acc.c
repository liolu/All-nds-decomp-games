/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_01ff8ae0();                              /* extern */

void func_02098acc(void *arg0, s8 arg1) {
    if (arg1 == 0xB) {
        M2C_FIELD(arg0, s8 *, 1) = func_01ff8ae0(0xA);
        return;
    }
    M2C_FIELD(arg0, s8 *, 1) = arg1;
}
