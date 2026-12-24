/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c408();
void func_0200c420();
void func_0200c3dc();
s32 func_01ff8ab0();
extern s32 data_027e02cc;
void func_ov177_02235b6c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    int new_var2;
    s32 temp_r0_2;
    s32 *new_var;
    new_var  = (s32 *) (((s8 *) arg0) + 0);
    temp_r0  = *new_var;
    new_var2 = 0;
    if (temp_r0 != new_var2) {
        func_0200c408(temp_r0, arg1, arg2 + 0x100);
        func_0200c420(*new_var, 1);
        temp_r0   = 0x1A;
        temp_r0_2 = *new_var;
        *((u8 *) (((s8 *) temp_r0_2) + 0x12)) =
            (u8) ((((u32) (arg3 << 0x1C)) >> temp_r0) | ((*((u8 *) (((s8 *) temp_r0_2) + 0x12))) & 3));
        func_0200c3dc(*new_var, arg4);
    }
    *((s32 *) (((s8 *) arg0) + 4))   = (s32) (func_01ff8ab0(0x46000) - 0x5000);
    *((s32 *) (((s8 *) arg0) + 8))   = (s32) (func_01ff8ab0(0x69000) - 0x64000);
    *((s32 *) (((s8 *) arg0) + 0xC)) = (s32) data_027e02cc;
}
