/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a14b8(...);
void func_020a6cf8(...);
void func_02001970(...);
void func_020a15b0(...);
void func_020a1644(...);
s32 func_020a17c8(...);
s32 func_020aa618(...);
extern M2C_UNK data_021ec67c;

s32 func_ov087_02224d98(s8 *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp4;
    s32 var_r4;
    s32 var_r4_2;
    s8 *var_r6;
    s8 *var_r6_2;

    func_020a14b8(sp24);
    sp4 = (s32) (0);
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        func_020a6cf8(sp38, &data_021ec67c);
        func_02001970(sp20, 0x3000);
        func_020a15b0(sp18, sp38, sp20, 0, 0);
        func_020a1644(sp24, sp18);
        func_020a17c8(sp18);
        var_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0x104));
        if (var_r4 < (s32) (M2C_FIELD(arg0, s32 *, 0x108) - 1)) {
            var_r6 = (s8 *) (arg0 + 0x34 + (0xC * var_r4));
        loop_3:
            func_02001970(sp14, 0x1000);
            if (func_020aa618(sp24, var_r6, sp14) != 0) {
                sp4                           = (s32) (1);
                M2C_FIELD(arg0, s32 *, 0x104) = (s32) (var_r4);
            } else {
                var_r4 += 1;
                var_r6 += 0xC;
                if (var_r4 >= (s32) (M2C_FIELD(arg0, s32 *, 0x108) - 1)) {

                } else {
                    goto loop_3;
                }
            }
        }
    } else {
        func_020a6cf8(sp2C, &data_021ec67c);
        func_02001970(sp10, 0xF000);
        func_020a15b0(sp8, sp2C, sp10, 0, 0);
        func_020a1644(sp24, sp8);
        func_020a17c8(sp8);
        var_r4_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x104));
        if (var_r4_2 < (s32) (M2C_FIELD(arg0, s32 *, 0x108) - 1)) {
            var_r6_2 = (s8 *) (arg0 + 0x34 + (0xC * var_r4_2));
            do {
                func_02001970(sp14, 0x1000);
                if (func_020aa618(sp24, var_r6_2, sp14) != 0) {
                    sp4 = (s32) (1);
                    M2C_FIELD(arg0, s32 *, 0x104) += 1;
                }
                var_r4_2 += 1;
                var_r6_2 += 0xC;
            } while (var_r4_2 < (s32) (M2C_FIELD(arg0, s32 *, 0x108) - 1));
        }
    }
    func_020a17c8(sp24);
    return (s32) (sp4);
}
}
