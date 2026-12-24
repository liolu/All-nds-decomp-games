/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a0d74();
void func_020a0da4(void *arg0, u32 arg1, s32 arg2, s8 arg3) {
    u32 var_r2;
    u8 temp_r1;
    unsigned int new_var2;
    s8 *new_var;
    void *temp_r0;
    func_020a0d74();
    var_r2   = 0;
    new_var  = (s8 *) arg2;
    new_var2 = 0U;
    if (arg1 > new_var2) {
        do {
            temp_r1 = *((u8 *) (new_var + var_r2));
            temp_r0 = arg0 + var_r2;
            var_r2 += 1;
            *((u8 *) (((s8 *) temp_r0) + 4)) = temp_r1;
        } while (var_r2 < arg1);
    }
    *((s8 *) (((s8 *) arg0) + 0xA)) = (s8) arg1;
    *((s8 *) (((s8 *) arg0) + 0xB)) = arg3;
}
