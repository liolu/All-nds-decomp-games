/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02225a74();
s32 func_ov087_02225c04();
void func_ov087_02225c0c();
s32 func_020a74d8();
void func_ov087_02225c18();
void func_020a6cf8();
void func_02001970();
s32 func_020a15a0();
void func_020abf34();
s32 func_020abf24();
void func_02001c54();
void func_02001ff8();
void func_ov087_02224a58();
s32 func_02001960();
void func_02016c68();
extern M2C_UNK data_021ec67c;

void func_ov087_02225aa8(void *arg0) {
    M2C_UNK sp0;
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 var_r6;

    var_r6 = 0;
    if (func_ov087_02225a74(arg0 + 0x6DC) <= 0) {
        return;
    }
    sp0 = arg0;
    sp0 = arg0 + 0x1C;
loop_3:
    temp_r4 = M2C_FIELD((void *) func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6), s32 *, 0x1C);
    if (temp_r4 != -1) {
        func_ov087_02225c0c((s32) sp10, (s32) (sp0 + (temp_r4 * 0x90)));
        if (func_020a74d8((s32) sp10) == 0) {
            if ((s32) M2C_FIELD(arg0, s32 *, 0xB84) > temp_r4) {
                M2C_FIELD(arg0, s32 *, 0xB84) = temp_r4;
            }
            func_ov087_02225c18((s32) (arg0 + 0x6DC), var_r6);
            M2C_FIELD(arg0, s32 *, 0xB88) = (s32) (M2C_FIELD(arg0, s32 *, 0xB88) - 1);
        } else {
            func_020a6cf8((s32) sp54, (s32) sp10);
            func_02001970((s32) spC, -0x7000);
            if (func_020a15a0((s32) &sp54[2], (s32) spC) != 0) {
                func_020abf34((s32) sp10, 0);
            }
            temp_r4_2                      = func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6);
            M2C_FIELD(temp_r4_2, s32 *, 4) = func_020abf24((s32) sp10);
            temp_r4_3                      = func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6);
            func_020a6cf8((s32) sp48, (s32) sp10);
            func_02001c54(temp_r4_3 + 8, (s32) sp48);
            func_02001ff8((s32) sp3C, func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6) + 8);
            temp_r4_4 = func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6);
            func_020a6cf8((s32) sp30, (s32) &data_021ec67c);
            func_ov087_02224a58((s32) sp8, (s32) sp3C, (s32) sp30);
            func_02001960(temp_r4_4 + 0x14, (s32) sp8);
        }
        func_02016c68((s32) sp10);
    } else {
        func_02001ff8((s32) sp24, func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6) + 8);
        temp_r4_5 = func_ov087_02225c04((s32) (arg0 + 0x6DC), var_r6);
        func_020a6cf8((s32) sp18, (s32) &data_021ec67c);
        func_ov087_02224a58((s32) sp4, (s32) sp24, (s32) sp18);
        func_02001960(temp_r4_5 + 0x14, (s32) sp4);
    }
    var_r6 += 1;
    if (var_r6 < func_ov087_02225a74((s32) (arg0 + 0x6DC))) {
        goto loop_3;
    }
}
