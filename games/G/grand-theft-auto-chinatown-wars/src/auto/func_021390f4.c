/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02138d38();                    /* extern */
s32 func_0213c98c();                                /* extern */

void func_021390f4(s32 arg0) {
    s32 var_r1;

    if (func_0213c98c() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02138d38(arg0, var_r1);
}
