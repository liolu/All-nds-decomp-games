/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020019e4();
void func_02001974();
void func_02001a54();
void func_01ff8178();
void func_02022714(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp40[8];
    s32 sp20[8];
    s32 new_var;
    s32 sp0[8];
    s32 temp_r6;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r7;
    void *temp_r0;
    *((s8 *) (((s8 *) arg0) + 0x5B)) = 1;
    func_020019e4((s32) sp40, arg1);
    func_02001974((s32) sp20, arg2);
    func_02001a54((s32) sp0, arg3);
    temp_r0 = arg0 + 0x30;
    temp_r6 = *((s32 *) (((s8 *) temp_r0) + 4));
    temp_r4 = *((s32 *) (((s8 *) temp_r0) + 8));
    new_var = *((s32 *) (((s8 *) arg0) + 0x30));
    temp_r7 = new_var;
    func_01ff8178(arg0 + 0x1C, (s32) sp40, (s32) sp20);
    temp_r0_2 = arg0 + 0x1C;
    func_01ff8178(temp_r0_2, temp_r0_2, (s32) sp0);
    *((s32 *) (((s8 *) arg0) + 0x30)) = temp_r7;
    *((s32 *) (((s8 *) arg0) + 0x34)) = temp_r6;
    *((s32 *) (((s8 *) arg0) + 0x38)) = temp_r4;
}
