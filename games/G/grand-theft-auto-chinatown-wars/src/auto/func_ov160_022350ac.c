/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov160_022350e8();
void func_ov160_022350ac(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    u32 temp_r1;
    unsigned int new_var;
    temp_r1 = *((u32 *) (((s8 *) arg0) + 0xC8));
    var_r5  = 0;
    new_var = 0U;
    if (temp_r1 > new_var) {
    loop_1:
        if ((*((u8 *) (((s8 *) (arg0 + var_r5)) + 0xA0))) == 0) {
            if (func_ov160_022350e8((s32) arg0, var_r5, arg1, arg2) != 0) {
                *((s8 *) (((s8 *) (arg0 + var_r5)) + 0xA0)) = 1;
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
