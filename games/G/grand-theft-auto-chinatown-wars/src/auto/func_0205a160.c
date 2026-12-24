/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200c48c();
void func_0200c420();
void func_02007ac4();
extern M2C_UNK data_027e0118;
void func_0205a160(void *arg0, s8 arg1, s32 arg2, s8 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 var_r0_2;
    *((s8 *) (((s8 *) arg0) + 0xF8)) = arg1;
    if (arg1 != 0) {
        if (arg5 != 0) {
            if (arg2 != 0) {
                var_r0_2 = func_02007778((s32) (&data_027e0118), arg2, 0, 0, 0, 0, 0, 1, 0x10, 0, arg5);
            } else {
                var_r0_2 = 0;
            }
            *((s32 *) (((s8 *) arg0) + 0xF0)) = var_r0_2;
        } else {
            if (arg2 != 0) {
                var_r0_2 = func_02007778((s32) (&data_027e0118), arg2, 0, 0, 0, 0, 0, 1, 0x10, 0, 0);
            } else {
                var_r0_2 = 0;
            }
            *((s32 *) (((s8 *) arg0) + 0xF0)) = var_r0_2;
        }
        func_0200c48c(*((s32 *) (((s8 *) arg0) + 0xF0)), 1);
        temp_r0 = *((s32 *) (((s8 *) arg0) + 0xF0));
        *((u8 *) (((s8 *) temp_r0) + 0x12)) =
            (u8) (((*((u8 *) (((s8 *) temp_r0) + 0x12))) & 3) | (((u32) (arg4 << 0x1C)) >> 0x1A));
        func_0200c420(*((s32 *) (((s8 *) arg0) + 0xF0)), 0);
    } else {
        func_02007ac4((s32) (&data_027e0118), *((s32 *) (((s8 *) arg0) + 0xF0)), 0);
        *((s32 *) (((s8 *) arg0) + 0xF0)) = 0;
    }
    *((s8 *) (((s8 *) arg0) + 0x10C)) = arg3;
}
