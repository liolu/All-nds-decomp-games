/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200a22c();                 /* extern */

void func_0200a2f4(void *arg0) {
    if ((4 & M2C_FIELD(arg0, s32 *, 0x1F4)) && (M2C_FIELD(arg0, s32 *, 0x1FC) == 0)) {
        func_0200a22c(arg0, 0);
    }
}
