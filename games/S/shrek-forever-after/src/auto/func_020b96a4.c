/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020b96a4(s32 *arg0, s32 arg1) {
    if (arg1 != 0xFF) {
        *arg0 = arg1;
        return;
    }
    *arg0 = 0x54;
}
