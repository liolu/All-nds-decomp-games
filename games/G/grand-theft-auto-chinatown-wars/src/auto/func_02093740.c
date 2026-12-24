/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201f3c4();                             /* extern */
M2C_UNK func_020219c0();                            /* extern */

void func_02093740(void *arg0) {
    func_020219c0();
    if (func_0201f3c4(arg0 + 0x68) != 0) {
        M2C_FIELD(arg0, s8 *, 0x83) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x82) = 0;
}
