/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020abf64();
void func_020abf90();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov100_02228fd8;
extern M2C_UNK data_ov100_02228fe0;

void func_ov100_02225c6c(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp1C, arg0 + 0x2C);
    func_020ac428(arg0 + 0x24, sp1C, -1, 1, 0, 0, 1);
    func_02016c74(sp1C);
    func_020abf64(arg0 + 0x24, 1);
    func_020abf90(arg0 + 0x24, 0);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov100_02228fe0));
    func_020ace08(arg0 + 0x24, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov100_02228fd8));
    func_020b61e8(&data_021ebfe2, 0x5A, spC);
    func_02002a58(spC);
}
