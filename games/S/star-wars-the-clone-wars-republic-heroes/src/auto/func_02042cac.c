/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02042c88();                 /* extern */

void func_02042cac(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_02042c88(arg0, var_r1);
}
