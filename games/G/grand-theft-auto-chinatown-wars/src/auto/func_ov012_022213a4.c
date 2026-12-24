/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020acd88();
s32 func_020acb10();
void func_ov012_0222147c();
void func_ov012_02221598();
void func_020abcc4();
s32 func_020a2b10();
void func_02016c74();
void func_020ac428();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_02002008();
void func_020a7650();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov012_02224558;
extern M2C_UNK data_ov012_02224560;

void func_ov012_022213a4(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020acd88(arg0 + 0x1C);
        if (M2C_FIELD(arg0, u8 *, 0x90) == 0) {
            if (func_020acb10(arg0 + 0x1C) != 0) {
                func_ov012_0222147c(arg0);
            } else {
                func_ov012_02221598(arg0);
            }
            M2C_FIELD(arg0, u8 *, 0x90) = 1U;
        }
        func_020abcc4(sp28, &data_021ec67c);
        temp_r5 = func_020a2b10(sp28);
        func_02016c74(sp28);
        if (temp_r5 != 0) {
            func_020abcc4(sp20, &data_021ec67c);
            func_020ac428(arg0 + 0x1C, sp20, 2, 1, 0, 0, 1);
            func_02016c74(sp20);
        }
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov012_02224560));
        func_020ace08(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov012_02224558));
        func_02002008(sp14, 0xF);
        func_020a7650(&data_021ec67c, arg0 + 0x40, sp14, spC);
        func_02002a58(spC);
    }
}
