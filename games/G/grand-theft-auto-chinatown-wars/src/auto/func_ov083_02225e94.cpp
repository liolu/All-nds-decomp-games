/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov083_02225e38(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020a6cf8(...);
void func_ov083_02223a88(...);
void func_02001970(...);
s32 func_020a1590(...);
s32 func_ov083_02225f4c(...);
void func_020a6e68(...);
void func_020ac720(...);
void func_020ad194(...);
void func_ov083_02225e94(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r5;

    sp0     = (s32) (arg0);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x1C);
    temp_r6 = (s32) (arg0 + 0x64);
    sp0     = (s32) (arg0 + 0x44);
    do {
        if ((func_020a74d8(func_ov083_02225e38(temp_r4, var_r5)) != 0) &&
            (func_020a6f30(func_ov083_02225e38(temp_r4, var_r5)) != 0) && (func_020a74d8(temp_r6) != 0)) {
            func_020a6cf8((s32) sp24, func_ov083_02225e38(temp_r4, var_r5));
            func_020a6cf8((s32) sp18, temp_r6);
            func_ov083_02223a88((s32) sp8, (s32) sp24, (s32) sp18);
            func_02001970((s32) sp4, 0x5000);
            if (func_020a1590((s32) sp8, (s32) sp4) != 0) {
                temp_r7 = (s32) (func_ov083_02225e38(temp_r4, var_r5));
                func_020a6e68((s32) spC, temp_r6, func_ov083_02225f4c(sp0, var_r5));
                func_020ac720(temp_r7, (s32) spC, 0x100000);
            } else {
                func_020ad194(func_ov083_02225e38(temp_r4, var_r5));
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
}
