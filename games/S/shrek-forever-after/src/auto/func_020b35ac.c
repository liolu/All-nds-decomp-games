/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020b35ac(void *arg0, s32 *arg1) {
    if (*arg1 == 0x496E6974) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
    }
}
