/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020bd144();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020a723c();
s32 func_020b7bf4();
void func_020b7b9c();
void func_020a6f74();
void func_01fff558();
void func_020a6b2c();
void func_02001970();
void func_020b778c();
void func_02001c34();
s32 func_ov013_02221018();
void func_ov013_022211f0();
void func_020a6bcc();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov013_02228e50;
extern M2C_UNK data_ov013_02229040;
void func_ov013_0222646c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp4[2];
    void *temp_r4;
    func_02016cbc(arg0 + 0x138, arg3);
    *((s32 *) (((s8 *) arg0) + 0x128)) = arg4;
    *((s8 *) (((s8 *) arg0) + 0x12C))  = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x128)))) > 3) {
        *((s32 *) (((s8 *) arg0) + 0x128)) = 3;
    }
    func_020bd144(sp5C, &data_021ebfe9, 1, 0, 0);
    func_020b785c(arg0 + 0x130, sp5C);
    func_02016c74(sp5C);
    func_020a6d30(arg0 + 0x130, arg1, 0, 0);
    func_020b40d4(arg0 + 0x130, arg2);
    func_020a723c(arg0 + 0x130, 1);
    if (!func_020b7bf4(arg0 + 0x130)) {
        func_020b7b9c(arg0 + 0x130, 1);
    } else {
        *((s32 *) (((s8 *) arg0) + 0x128)) = 1;
    }
    func_020a6f74(arg0 + 0x130, 1);
    *((s32 *) (((s8 *) arg0) + 0x124)) = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x124)))) >= ((s32) (*((s32 *) (((s8 *) arg0) + 0x128))))) {
        return;
    }
    temp_r4 = arg0;
    temp_r4 = temp_r4 + 0x1C;
loop_8:
    if (func_020b7bf4(arg0 + 0x130) == 0) {
        func_01fff558(sp54, arg0, *((PAIR8 *) (&data_ov013_02229040)));
        func_020a6b2c(sp30, arg0 + 0x130);
        func_02001970(sp4C, -0x1000);
        func_02001970(sp48, 0x1000);
        func_020b778c(sp50, sp4C, sp48);
        func_02001970(sp40, -0x2800);
        func_02001970(sp3C, 0x2800);
        func_020b778c(sp44, sp40, sp3C);
        func_02001970(sp38, 0x1C00);
        func_02001c34(sp70, sp50, sp44, sp38);
        func_ov013_022211f0(func_ov013_02221018(temp_r4, *((s32 *) (((s8 *) arg0) + 0x124))), sp54, sp70, sp30, 0);
        func_020a6bcc(sp30);
        func_02002a58(sp54);
    } else {
        func_01fff558(sp28, arg0, *((PAIR8 *) (&data_ov013_02228e50)));
        func_020a6b2c(sp4, arg0 + 0x130);
        func_02001970(sp20, -0x266);
        func_02001970(sp1C, 0x266);
        func_020b778c(sp24, sp20, sp1C);
        func_02001970(sp14, -0x1000);
        func_02001970(sp10, 0x1000);
        func_020b778c(sp18, sp14, sp10);
        func_02001970(spC, 0x1800);
        func_02001c34(sp64, sp24, sp18, spC);
        func_ov013_022211f0(func_ov013_02221018(temp_r4, *((s32 *) (((s8 *) arg0) + 0x124))), sp28, sp64, sp4, 0);
        func_020a6bcc(sp4);
        func_02002a58(sp28);
    }

    *((s32 *) (((s8 *) arg0) + 0x124)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x124))) + 1);
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x124)))) < ((s32) (*((s32 *) (((s8 *) arg0) + 0x128))))) {
        goto loop_8;
    }
}
