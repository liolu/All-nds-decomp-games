/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02020718();                                /* extern */
M2C_UNK func_02020720();               /* extern */

void func_02028f30(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        var_r1 = func_02020718() - 1;
        if (var_r4 <= 0) {
            var_r4 = 0;
        }
        if (var_r1 >= var_r4) {
            var_r1 = var_r4;
        }
        func_02020720(M2C_FIELD(arg0, s32 *, 0xA0), var_r1, 0);
    }
}
