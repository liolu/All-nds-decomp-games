/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020839f4();                    /* extern */
M2C_UNK func_02083bb0();                            /* extern */
M2C_UNK func_02083bbc();                            /* extern */

void func_02083b8c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        if (arg1 == 1) {
            func_02083bbc();
        } else {
            func_02083bb0();
        }
    }
    func_020839f4(arg0, arg1);
}
