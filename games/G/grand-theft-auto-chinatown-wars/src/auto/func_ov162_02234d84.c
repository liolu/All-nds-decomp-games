/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200bf0c();
extern M2C_UNK data_027e0118;
void func_ov162_02234d84(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp1C;
    u32 *new_var;
    s32 var_r0;
    u32 new_var2;
    void *temp_r0;
    if (((u32) (*((u32 *) (((s8 *) arg0) + 0x38)))) < 0xAU) {
        if (arg1 != 0) {
            var_r0 = func_02007778((s32) (&data_027e0118), arg1, 0, 0, 0, arg3, arg4, 3, 0x10, 0, 0);
        } else {
            var_r0 = 0;
        }
        *((s32 *) (((s8 *) (arg0 + ((*((u32 *) (((s8 *) arg0) + 0x38))) * 4))) + 4)) = var_r0;
        temp_r0 = *((void **) (((s8 *) (arg0 + ((*((u32 *) (0x38 + ((s8 *) arg0)))) * 4))) + 4));
        *((u8 *) (((s8 *) temp_r0) + 0x12)) =
            (u8) ((new_var2 = ((u32) (arg2 << 0x1C)) >> 0x1A) | ((*((u8 *) (((s8 *) temp_r0) + 0x12))) & 3));
        sp1C    = 0x999;
        new_var = (u32 *) (((s8 *) arg0) + 0x38);
        func_0200bf0c(*((s32 *) (((s8 *) (arg0 + ((*new_var) * 4))) + 4)), (s32) (&sp1C));
        *((s8 *) (((s8 *) (arg0 + (*new_var))) + 0x2C)) = 0;
        *new_var                                        = (u32) ((*new_var) + 1);
    }
}
