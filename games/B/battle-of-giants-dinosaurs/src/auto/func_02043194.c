/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042d14();                    /* extern */
s32 func_02045fe8();                                /* extern */

void func_02043194(s32 arg0) {
    s32 var_r1;

    if (func_02045fe8() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02042d14(arg0, var_r1);
}
