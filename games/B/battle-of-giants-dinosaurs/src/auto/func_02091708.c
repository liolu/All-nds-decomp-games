/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02091478();                      /* extern */
s32 func_0209188c();            /* extern */

void func_02091708(M2C_UNK arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x20) == 0) {
        M2C_FIELD(arg1, s32 *, 0x20) = func_0209188c(arg0, arg1, 0);
        func_02091478(arg1);
    }
}
