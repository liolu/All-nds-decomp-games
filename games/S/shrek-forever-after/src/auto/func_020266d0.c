/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020266f8();                    /* extern */
M2C_UNK func_0202c074();                            /* extern */
s32 func_0202c258();                             /* extern */

void func_020266d0(s32 arg0) {
    func_0202c074();
    if (func_0202c258(arg0) == 0) {
        func_020266f8(arg0, 0);
        return;
    }
    func_020266f8(arg0, 1);
}
