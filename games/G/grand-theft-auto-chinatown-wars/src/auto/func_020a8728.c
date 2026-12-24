/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a877c();
s32 func_02007778();
extern M2C_UNK data_027e0118;
void func_020a8728(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r1;
    unsigned char new_var;
    s32 var_r0;
    unsigned long new_var2;
    func_020a877c(arg0);
    temp_r1 = (*((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x24)))) + 4))) + (0x14 * arg1);
    new_var = 0;
    if (temp_r1 != new_var) {
        var_r0 = func_02007778((s32) (&data_027e0118), temp_r1, new_var, new_var, new_var, arg2, arg3, new_var, 0x10, new_var,
                               new_var);
    } else {
        var_r0 = new_var;
    }
    *((s32 *) (((s8 *) arg0) + 0x28)) = var_r0;
    *((u8 *) (((s8 *) var_r0) + 0x12)) =
        (u8) ((new_var2 = ((u32) (arg4 << 0x1C)) >> 0x1A) | ((*((u8 *) (((s8 *) var_r0) + 0x12))) & 3));
}
