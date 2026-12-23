/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020d85e8();                            /* extern */

void func_0204aa50(s32 *arg0, s32 arg1) {
    if ((*func_020d85e8(arg1) == 0xF1) || (*func_020d85e8(arg1) == 0xF2) || (*func_020d85e8(arg1) == 0x104)) {
        *arg0 = 0xA;
        return;
    }
    *arg0 = 9;
}
