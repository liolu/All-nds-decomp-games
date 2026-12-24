/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov108_02227690();
void func_ov108_0222b058();
void func_ov108_022276ac();
s32 func_ov108_02227000();
void func_ov108_02228248();
s32 func_020a74d8();
void func_02016c68();
void func_ov108_0222bb98();
s32 func_ov108_0222700c();
s32 func_ov108_02227018();
void func_020a8454();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov108_0222d7f0;
extern M2C_UNK data_ov108_0222d7f8;

void func_ov108_0222b984(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;

    func_ov108_02227690(arg0 + 0x2C);
    func_ov108_0222b058(arg0 + 0x2C);
    func_ov108_022276ac(arg0 + 0x2C);
    var_r4 = 0;
    do {
        func_ov108_02228248((s32) sp30, func_ov108_02227000(arg0 + 0x4D0, var_r4));
        temp_r6 = func_020a74d8((s32) sp30);
        func_02016c68((s32) sp30);
        if (temp_r6 != 0) {
            func_ov108_0222bb98(func_ov108_02227000(arg0 + 0x4D0, var_r4));
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        func_ov108_02228248((s32) sp28, func_ov108_0222700c(arg0 + 0xC8C, var_r4_2));
        temp_r6_2 = func_020a74d8((s32) sp28);
        func_02016c68((s32) sp28);
        if (temp_r6_2 != 0) {
            func_ov108_0222bb98(func_ov108_0222700c(arg0 + 0xC8C, var_r4_2));
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    var_r4_3 = 0;
    do {
        func_ov108_02228248((s32) sp20, func_ov108_02227018(arg0 + 0x1128, var_r4_3));
        temp_r6_3 = func_020a74d8((s32) sp20);
        func_02016c68((s32) sp20);
        if (temp_r6_3 != 0) {
            func_ov108_0222bb98(func_ov108_02227018(arg0 + 0x1128, var_r4_3));
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    var_r4_4 = 0;
    do {
        func_ov108_02228248((s32) sp18, func_ov108_02227018(arg0 + 0x174C, var_r4_4));
        temp_r6_4 = func_020a74d8((s32) sp18);
        func_02016c68((s32) sp18);
        if (temp_r6_4 != 0) {
            func_ov108_0222bb98(func_ov108_02227018(arg0 + 0x174C, var_r4_4));
        }
        var_r4_4 += 1;
    } while (var_r4_4 < 4);
    var_r4_5 = 0;
    do {
        func_ov108_02228248((s32) sp10, func_ov108_02227000(arg0 + 0x1D70, var_r4_5));
        temp_r6_5 = func_020a74d8((s32) sp10);
        func_02016c68((s32) sp10);
        if (temp_r6_5 != 0) {
            func_ov108_0222bb98(func_ov108_02227000(arg0 + 0x1D70, var_r4_5));
        }
        var_r4_5 += 1;
    } while (var_r4_5 < 5);
    var_r4_6 = 0;
    do {
        func_ov108_02228248((s32) sp8, func_ov108_02227018(arg0 + 0x251C, var_r4_6));
        temp_r6_6 = func_020a74d8((s32) sp8);
        func_02016c68((s32) sp8);
        if (temp_r6_6 != 0) {
            func_ov108_0222bb98(func_ov108_02227018(arg0 + 0x251C, var_r4_6));
        }
        var_r4_6 += 1;
    } while (var_r4_6 < 4);
    var_r4_7 = 0;
    do {
        func_ov108_02228248((s32) sp0, func_ov108_02227018(arg0 + 0x2B40, var_r4_7));
        temp_r6_7 = func_020a74d8((s32) sp0);
        func_02016c68((s32) sp0);
        if (temp_r6_7 != 0) {
            func_ov108_0222bb98(func_ov108_02227018(arg0 + 0x2B40, var_r4_7));
        }
        var_r4_7 += 1;
    } while (var_r4_7 < 4);
    func_020a8454((s32) &data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0x3180) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222d7f8));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222d7f0));
}
