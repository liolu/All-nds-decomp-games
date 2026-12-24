/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov162_022351a4();
void func_ov162_02235168(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    u32 temp_r1;
    unsigned int new_var;
    temp_r1 = *((u32 *) (((s8 *) arg0) + 0x38));
    var_r5  = 0;
    new_var = 0U;
    if (temp_r1 > new_var) {
    loop_1:
        if ((*((u8 *) (((s8 *) (arg0 + var_r5)) + 0x2C))) == 0) {
            if (func_ov162_022351a4((s32) arg0, var_r5, arg1, arg2) != 0) {
                *((s8 *) (((s8 *) (arg0 + var_r5)) + 0x2C)) = 1;
            }
        } else {
            var_r5 += 1;
            if (((u32) var_r5) >= temp_r1) {
            } else {
                goto loop_1;
            }
        }
    }
}
