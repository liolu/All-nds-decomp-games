/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0212e3dc();
s32 func_021366d4();
M2C_UNK func_021366e8();
s32 func_0212f28c(s32 arg0) {
    s32 temp_r4;
    s32 var_r5;
    void *temp_r0;
    s8 *new_var2;
    u8 *new_var;
    temp_r4 = func_021366d4();
    temp_r0 = func_0212e3dc();
    if (temp_r0 == 0) {
        func_021366e8(temp_r4);
        return 0;
    }
    new_var2 = (s8 *) temp_r0;
    if (arg0 != 0) {
        new_var = (u8 *) (new_var2 + 0x226A);
        if ((*new_var) != 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        *((u8 *) (new_var2 + 0x226A)) = 1U;
    } else {
        if ((*((u8 *) (new_var2 + 0x226A))) != 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        new_var  = (u8 *) (new_var2 + 0x226A);
        *new_var = 0U;
    }
    func_021366e8(temp_r4);
    return var_r5;
}
