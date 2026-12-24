/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4();
void func_02002008();
void func_02001c34();
s32 func_020a1988();
void func_020a6e68();
void func_020a1b58();
void func_02016c74();
void func_01fff558();
void func_020b1c70();
void func_02002a58();
void func_ov019_02221590();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov019_02224d28;

void func_ov019_022215a0(void *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    s32 temp_r5;

    func_020abcc4(sp2C, &data_021ec67c);
    func_020abcc4(sp18, &data_021ec67c);
    func_02002008(spC, -2);
    func_02002008(sp10, 0);
    func_02002008(sp14, 0);
    func_02001c34(sp34, sp14, sp10, spC);
    func_02002008(sp20, 0xD);
    func_02002008(sp24, 0xA);
    func_02002008(sp28, 0xA);
    func_02001c34(sp4C, sp28, sp24, sp20);
    temp_r5 = func_020a1988(0);
    func_020a6e68(sp58, sp2C, sp4C);
    func_020a6e68(sp40, sp18, sp34);
    func_020a1b58(temp_r5, sp58, sp40, 0, 0);
    func_02016c74(sp18);
    func_02016c74(sp2C);
    if (M2C_FIELD(arg0, u8 *, 0x89) == 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov019_02224d28));
        func_020b1c70(sp4, 0xF, 0);
        func_02002a58(sp4);
        return;
    }
    func_ov019_02221590(arg0);
}
