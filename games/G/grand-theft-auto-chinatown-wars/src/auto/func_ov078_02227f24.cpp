/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02001ff8(...);
void func_020a6cf8(...);
void func_ov078_0222377c(...);
void func_02001970(...);
s32 func_020a15a0(...);
s32 func_020a74d8(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a723c(...);
void func_020a6f74(...);
void func_020a69a8(...);
void func_020a71f4(...);
void func_020a690c(...);
void func_020a75ac(...);
s32 func_020a6f30(...);
void func_02001c54(...);
s32 func_020b40f4(...);
void func_020a72ac(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov078_02227f24(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    sp0       = (s32) (arg0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x410));
    var_r7    = (s32) (0);
    if (temp_r0_2 <= 0) {
        return (s32) (temp_r0_2);
    }
    var_r6 = (s32) (sp0 + 0x230);
    var_r4 = (s32) (sp0 + 0x18C);
    var_r5 = (s32) (sp0);
loop_3:
    func_02001ff8((s32) sp20, var_r6);
    func_020a6cf8((s32) sp2C, (s32) &data_021ec67c);
    func_ov078_0222377c((s32) sp10, (s32) sp2C, (s32) sp20);
    func_02001970((s32) spC, 0x64000);
    if (func_020a15a0((s32) sp10, (s32) spC) != 0) {
        if ((func_020a74d8(var_r4) == 0) && (M2C_FIELD(var_r5, u8 *, 0x240) != 0)) {
            func_020bd22c((s32) sp4, (s32) &data_021ebfe9, M2C_FIELD(var_r5, s32 *, 0x22C), 0);
            func_020a68dc(var_r4, (s32) sp4);
            func_02016cf4((s32) sp4);
            func_020a6d30(var_r4, var_r6, 0, 0);
            func_020b40d4(var_r4, M2C_FIELD(var_r5, s32 *, 0x23C));
            func_020a723c(var_r4, 1);
            func_020a6f74(var_r4, 1);
            if (M2C_FIELD(var_r5, s32 *, 0x22C) == 0x15) {
                func_020a69a8(var_r4, 0xD);
                func_020a71f4(var_r4, 0);
            } else {
                func_020a69a8(var_r4, 8);
                func_020a690c(var_r4, 1);
                func_020a71f4(var_r4, 1);
                func_020a75ac(var_r4, 2);
            }
        }
    } else if (func_020a74d8(var_r4) != 0) {
        if (func_020a6f30(var_r4) != 0) {
            func_020a6cf8((s32) sp14, var_r4);
            func_02001c54(var_r6, (s32) sp14);
            M2C_FIELD(var_r5, s32 *, 0x23C) = (s32) (func_020b40f4(var_r4));
        }
        func_020a72ac(var_r4, 0);
    }
    temp_r0 = (s32) (M2C_FIELD(sp0, s32 *, 0x410));
    var_r7 += 1;
    var_r6 += 0x18;
    var_r4 += 8;
    var_r5 += 0x18;
    if (var_r7 < temp_r0) {
        goto loop_3;
    }
    return (s32) (temp_r0);
}
}
