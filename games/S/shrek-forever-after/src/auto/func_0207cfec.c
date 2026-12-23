/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207cfec(s32 *arg0, void *arg1) {
    if ((s32) M2C_FIELD(arg1, s16 *, 0x74) > 0) {
        *arg0 = 0xA;
        return;
    }
    *arg0 = 0;
}
