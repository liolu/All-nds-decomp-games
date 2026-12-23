/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffc034();                        /* extern */
M2C_UNK func_0205627c();                 /* extern */

void func_020569c0(void *arg0) {
    func_0205627c(arg0, func_01ffc034(M2C_FIELD(arg0, s32 *, 0x1FC) + 1, 4));
}
