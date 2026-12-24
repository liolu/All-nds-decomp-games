/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c164();                             /* extern */
M2C_UNK func_0200c2e0();                      /* extern */

void func_0200c10c(void *arg0) {
    if (func_0200c164(M2C_FIELD(arg0, s32 *, 0x2C)) != 0) {
        func_0200c2e0(arg0);
    }
}
