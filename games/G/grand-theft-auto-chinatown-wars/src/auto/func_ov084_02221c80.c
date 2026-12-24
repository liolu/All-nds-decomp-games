/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74f0();
void func_020b7848();
s32 func_020abe58();
void func_02016c74();
void func_020af480();
void func_020ac428();
void func_01fff558();
void func_020ace08();
void func_02002a58();
extern M2C_UNK data_ov084_02225e10;
extern M2C_UNK data_ov084_02225e18;

void func_ov084_02221c80(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74f0(arg0 + 0x50) == 0) && (func_020a74f0(arg0 + 0x1C) == 0)) {
        func_020b7848(sp1C, arg0 + 0x50);
        func_020abe58(arg0 + 0x1C, sp1C, 0, 0);
        func_02016c74(sp1C);
        func_020af480(arg0, *(PAIR8 *) (&data_ov084_02225e18));
        return;
    }
    func_020b7848(sp14, arg0 + 0x50);
    func_020ac428(arg0 + 0x1C, sp14, -1, 1, 0, 1, 1);
    func_02016c74(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov084_02225e10));
    func_020ace08(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
