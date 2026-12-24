/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov108_02227778(...);
void func_ov108_022276cc(...);
void func_020ac428(...);
void func_02016c74(...);
void func_02016c68(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222da40;
extern M2C_UNK data_ov108_0222de40;

void func_ov108_022276e8(s32 arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_ov108_02227778(sp2C, arg0 + 0x2C);
    func_ov108_022276cc(sp24, arg0 + 0x2C);
    func_020ac428(sp2C, sp24, 0, 1, 0, 1, 1);
    func_02016c74(sp24);
    func_02016c68(sp2C);
    func_ov108_02227778(sp1C, arg0 + 0x2C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov108_0222da40));
    func_020ace08(sp1C, sp14);
    func_02002a58(sp14);
    func_02016c68(sp1C);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222de40));
    func_020b61e8(&data_021ebfe2, 0xF0, spC);
    func_02002a58(spC);
}
}
