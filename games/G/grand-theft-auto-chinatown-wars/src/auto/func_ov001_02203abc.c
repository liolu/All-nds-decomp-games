/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_02203abc(unsigned int arg0, s32 arg1, u32 arg2) {
    s8 *new_var;
    unsigned int new_var2;
    u32 var_r4;
    var_r4 = 0;
    if (var_r4 < arg2) {
        do {
            new_var2                       = var_r4;
            new_var                        = (s8 *) arg0;
            *((u8 *) (new_var + new_var2)) = *((u8 *) (((s8 *) arg1) + new_var2));
            var_r4 += 1;
        } while (var_r4 < arg2);
    }
}
