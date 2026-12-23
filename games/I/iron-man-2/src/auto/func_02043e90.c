/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020d85e8();                         /* extern */

void func_02043e90(s32 *arg0, void *arg1) {
    if ((*func_020d85e8(arg1) == 0xF1) || (*func_020d85e8(arg1) == 0xF2) || (*func_020d85e8(arg1) == 0x104) ||
        (*func_020d85e8(arg1) == 0x130) || (0x200 & M2C_FIELD(arg1, s32 *, 0xA4))) {
        *arg0 = 0xA;
        return;
    }
    *arg0 = 9;
}
