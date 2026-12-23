/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e1af4();                    /* extern */
M2C_UNK func_020e23b4();                            /* extern */
s32 func_020e23bc();                                /* extern */

void func_020e1a84(s32 arg0) {
    if (func_020e23bc() == 0) {
        func_020e23b4();
    }
    func_020e1af4(arg0, 2);
}
