/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020ad194();
void func_020a719c();
s32 func_020a74d8();
s32 func_ov086_022237e4();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_020a3818();
void func_020ac720();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov086_02229a94;
extern M2C_UNK data_ov086_0222a2b8;
extern s8 data_ov086_0222a9a0;

void func_ov086_022234f0(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020af454(arg0);
    func_020ad194(arg0 + 0x34);
    func_020a719c(arg0 + 0x34, 0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        if (func_ov086_022237e4(arg0) == 0) {
            func_020b7848(sp14, arg0 + 0x3C);
            func_020ac428(arg0 + 0x34, sp14, 0, 1, 0, 1, 1);
            func_02016c74(sp14);
        } else {
            data_ov086_0222a9a0 = 1;
            func_020a3818(sp1C, &data_ov086_02229a94);
            func_020ac720(arg0 + 0x34, sp1C, 0x20100000);
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov086_0222a2b8));
    func_020b61e8(&data_021ebfe2, 0x16, spC);
    func_02002a58(spC);
}
