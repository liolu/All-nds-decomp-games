/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02024dfc();                          /* extern */
M2C_UNK func_02024e10();                            /* extern */
M2C_UNK func_02025238();                      /* extern */

void func_020252ec(void *arg0) {
    func_02024e10();
    if (func_02024dfc(arg0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x7B) = 1;
    }
    func_02025238(arg0);
    M2C_FIELD(arg0, s8 *, 0x7A) = 0;
}
