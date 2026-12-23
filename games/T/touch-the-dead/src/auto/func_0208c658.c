/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208c278();                    /* extern */
s32 func_0208e8d0();                                /* extern */

void func_0208c658(s32 arg0) {
    s32 var_r1;

    if (func_0208e8d0() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0208c278(arg0, var_r1);
}
