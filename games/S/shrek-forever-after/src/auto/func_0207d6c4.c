/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02079a84();                            /* extern */

void func_0207d6c4(s32 *arg0, s32 arg1) {
    if (*func_02079a84(arg1) == 0x2B) {
        *arg0 = 0x74;
        return;
    }
    *arg0 = 0x26;
}
