/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a24a0();
s32 func_020a74c8();
void func_02092b7c();
s32 func_01fff3bc();
void func_020a6b94();
void func_01ff80e0();
void func_020a6ac4();
void func_020a278c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC[3];
    s32 sp0[3];
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r7;

    temp_r7 = func_020a24a0(arg1);
    temp_r5 = func_020a74c8(arg3);
    func_02092b7c((s32) sp0, temp_r7, temp_r5, func_020a24a0(arg2));
    if (func_01fff3bc((s32) sp0) != 0) {
        temp_r1 = *(*(s32 * *) spC);
        if (temp_r1 != 0) {
            func_020a6b94(arg0, temp_r1);
            func_01ff80e0((s32) (*(s32 * *) spC), (s32) spC);
            return;
        }
    }
    func_020a6ac4(arg0);
    func_01ff80e0((s32) (*(s32 * *) spC), (s32) spC);
}
