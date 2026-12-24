/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
s32 func_02007778();
void func_0200c48c();
void func_0200c420();
extern M2C_UNK data_027e0118;
void func_0205e854(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r1;
    s32 var_r0;
    M2C_UNK *new_var2;
    int new_var;
    s32 var_r0_2;
    temp_r1 = *((s32 *) (((s8 *) arg0) + 0x67C));
    if (temp_r1 != 0) {
        new_var = 0;
        func_02007ac4((s32) (&data_027e0118), temp_r1, new_var);
        *((s32 *) (((s8 *) arg0) + 0x67C)) = 0;
    }
    if (arg1 != 0) {
        if (arg5 != 0) {
            if (arg1 != 0) {
                new_var2 = &data_027e0118;
                var_r0   = func_02007778((s32) new_var2, arg1, 0, 0, 0, arg3, arg4, 0, arg2, 0, arg5);
            } else {
                var_r0 = 0;
            }
            *((s32 *) (((s8 *) arg0) + 0x67C)) = var_r0;
        } else {
            temp_r1 = *((s32 *) (((s8 *) arg0) + 8));
            if (arg1 != 0) {
                var_r0_2 = func_02007778((s32) (&data_027e0118), arg1, 0, 0, 0, arg3, arg4, 0, arg2, 0, temp_r1);
            } else {
                var_r0_2 = 0;
            }
            *((s32 *) (((s8 *) arg0) + 0x67C)) = var_r0_2;
        }
        func_0200c48c(*((s32 *) (((s8 *) arg0) + 0x67C)), 1);
        func_0200c420(*((s32 *) (((s8 *) arg0) + 0x67C)), 1);
    }
}
