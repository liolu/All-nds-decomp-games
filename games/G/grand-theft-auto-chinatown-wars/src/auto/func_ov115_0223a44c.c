/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062824();
u32 func_020b2d18();
void *func_020b2ec8();
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021ebff0;
void func_ov115_0223a44c(void) {
    s32 sp0;
    u32 var_r5;
    u8 temp_r1;
    void *temp_r0;
    unsigned int new_var;
    new_var = 0U;
    var_r5  = 0;
    sp0     = 0;
    if (func_020b2d18(&data_021ebff0) > new_var) {
    loop_2:
        temp_r0 = func_020b2ec8(&data_021ebff0, var_r5);

        if (((temp_r0 != ((void *) 0)) && ((temp_r1 = *((u8 *) (((s8 *) temp_r0) - -7)), (temp_r1 & 2) != 0))) &&
            (temp_r1 & 1)) {
            sp0 = 1;
        } else {
            var_r5 += 1;
            if (var_r5 < func_020b2d18(&data_021ebff0)) {
                goto loop_2;
            }
        }
    }
    if (sp0 == 0) {
        func_02062824(&data_021e1a48, 0);
    }
}
