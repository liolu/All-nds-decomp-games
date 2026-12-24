/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02054564();
extern M2C_UNK data_ov142_02234fe8;
void *func_ov142_02234cc0(void *arg0) {
    int new_var;
    s32 *temp_r0;
    u32 var_r2;
    void *var_r3;
    new_var = 0xA0;
    func_02054564(arg0, 0x14);
    var_r2                               = 0;
    *((M2C_UNK **) (((s8 *) arg0) + 0))  = &data_ov142_02234fe8;
    *((s32 *) (((s8 *) arg0) + new_var)) = 0;
    var_r3                               = arg0;
    do {
        temp_r0 = var_r3 + 0xA8;
        var_r2 += 1;
        *temp_r0 = 0;
        var_r3 += 4;
    } while (var_r2 < 2U);
    return arg0;
}
