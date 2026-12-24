/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2a28();
void func_020ad228();
s32 func_020a74d8();
void func_020af454();
void func_ov000_022028ac();
void func_02016c74();
void func_020b8618();
void func_020b79f8();
void func_02016c68();
void func_020b7848();
void func_020ac428();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020a75c0();
extern M2C_UNK data_ov000_02216ab4;
extern M2C_UNK data_ov000_02216eec;

void func_ov000_022024ec(s32 arg0) {
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r5;
    s32 var_r5_2;

    func_020a2a28(sp40);
    func_020ad228(arg0 + 0x24, sp40, sp3C);
    if ((func_020a74d8(sp40) == 0) || ((*(s32 *) sp3C) != 0)) {
        func_020af454(arg0);
        func_ov000_022028ac(arg0);
        func_02016c74(sp40);
        return;
    }
    func_020b8618(arg0 + 0x1C, 0);
    func_020b79f8(sp34, arg0 + 0x1C, 2, 1);
    if (func_020a74d8(sp34) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c68(sp34);
    if (var_r5 != 0) {
        func_020b7848(sp2C, arg0 + 0x1C);
        func_020ac428(arg0 + 0x2C, sp2C, 2, 1, 0, 1, 1);
        func_02016c74(sp2C);
    } else {
        func_020b79f8(sp24, arg0 + 0x1C, 3, 1);
        if (func_020a74d8(sp24) == 0) {
            var_r5_2 = 1;
        } else {
            var_r5_2 = 0;
        }
        func_02016c68(sp24);
        if (var_r5_2 != 0) {
            func_020b7848(sp1C, arg0 + 0x1C);
            func_020ac428(arg0 + 0x2C, sp1C, 3, 1, 0, 1, 1);
            func_02016c74(sp1C);
        }
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_02216ab4));
    func_020ace08(arg0 + 0x2C, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_02216eec));
    func_020a75c0(arg0 + 0x2C, spC);
    func_02002a58(spC);
    func_02016c74(sp40);
}
