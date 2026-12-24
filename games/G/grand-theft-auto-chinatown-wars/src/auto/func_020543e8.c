/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020543e8(void *arg0, s32 arg1) {
    s32 temp_r6;
    unsigned int new_var;
    u8 var_r2;
    new_var = 0U;
    var_r2  = 0;
    if (((u32) (*((u8 *) (((s8 *) arg0) + 0x8D)))) > new_var) {
    loop_2:
        temp_r6 = var_r2 * 4;

        if ((*((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0x88)))) + (var_r2 * 4)))) == 0) {
            *((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0x88)))) + temp_r6)) = arg1;
            *((u8 *) (0x8C + ((s8 *) arg0))) = (u8) ((*((u8 *) (((s8 *) arg0) + 0x8C))) + 1);
            return;
        }
        var_r2 += 1;
        if (((u32) var_r2) >= ((u32) (*((u8 *) (0x8D + ((s8 *) arg0)))))) {
        } else {
            goto loop_2;
        }
    }
}
