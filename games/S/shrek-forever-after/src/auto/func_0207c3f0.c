/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 *func_02079a84();                         /* extern */

void func_0207c3f0(s32 *arg0, void *arg1) {
    if (*func_02079a84(arg1) == 0x5B) {
        *arg0 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x7C), s32 *, 0xC);
        return;
    }
    *arg0 = 0x1000;
}
