/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad194(...);
void func_020abcc4(...);
void func_020ac428(...);
void func_02016c74(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
void func_02001970(...);
void func_020a7600(...);
void func_020ace18(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_022264f0;
extern M2C_UNK data_ov024_022264f8;
extern M2C_UNK data_ov024_02226500;

void func_ov024_02222334(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_020ad194(arg0 + 0x1C);
    func_020abcc4(sp28, &data_021ec67c);
    func_020ac428(arg0 + 0x1C, sp28, -1, 1, 1, 0, 1);
    func_02016c74(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov024_02226500));
    func_020ace08(arg0 + 0x1C, sp20);
    func_02002a58(sp20);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov024_022264f8));
    func_02001970(sp1C, 0xF000);
    func_020a7600(arg0 + 0x1C, &data_021ec67c, sp1C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov024_022264f0));
    func_020ace18(&data_021ec67c, spC);
    func_02002a58(spC);
}
}
