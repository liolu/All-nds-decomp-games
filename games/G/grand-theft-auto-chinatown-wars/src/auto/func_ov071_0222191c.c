/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020abf64();
void func_01fff558();
void func_020ace08();
void func_02002a58();
extern M2C_UNK data_ov071_02226d20;

void func_ov071_0222191c(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    func_020b7848(sp14, arg0 + 0x34);
    func_020ac428(arg0 + 0x3C, sp14, 0, 1, 0, 1, 1);
    func_02016c74(sp14);
    func_020abf64(arg0 + 0x3C, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov071_02226d20));
    func_020ace08(arg0 + 0x3C, spC);
    func_02002a58(spC);
}
