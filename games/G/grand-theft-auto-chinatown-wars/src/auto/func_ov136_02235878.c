/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov136_022358e0();
void func_ov136_02235878(void *arg0) {
    s8 *new_var;
    s32 temp_r2;
    s32 var_r2;
    new_var = ((s8 *) arg0) + 0x20C;
    temp_r2 = *((u8 *) new_var);
    if (temp_r2 == 0) {
        var_r2 = 4;
    } else {
        var_r2 = temp_r2 - 1;
    }
    *((u8 *) new_var) = var_r2;
    func_ov136_022358e0();
}
