/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f95c();            /* extern */
s32 func_0206f9a4();                     /* extern */

void func_0206f9d0(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0x11F) {
        func_0206f95c(arg0, arg1, func_0206f9a4(arg0, arg2));
        return;
    }
    func_0206f95c(arg0, arg1, *M2C_FIELD(arg0, s32 **, 0x28));
}
