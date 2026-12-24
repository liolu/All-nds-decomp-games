/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01fff558();
s32 func_ov062_02222ca0();
void func_020a7790();
void func_02002a58();
s32 func_ov062_02221014();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020ace08();
void func_020b7848();
void func_020ac428();
void func_02016c74();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_02228f28;
extern M2C_UNK data_ov062_02228f30;

void func_ov062_02222cb8(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov062_02228f30));
    func_020a7790(&data_021ec67c, func_ov062_02222ca0(arg0 + 0x20, 3), sp1C);
    func_02002a58(sp1C);
    if ((func_020a74d8(func_ov062_02221014(arg0 + 0x10C, 1)) != 0) &&
        (func_020a6f30(func_ov062_02221014(arg0 + 0x10C, 1)) != 0)) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov062_02228f28));
        func_020ace08(func_ov062_02221014(arg0 + 0x10C, 1), sp14);
        func_02002a58(sp14);
        func_020b7848(spC, arg0 + 0x104);
        func_020ac428(func_ov062_02221014(arg0 + 0x10C, 1), spC, 0, 1, 0, 1, 1);
        func_02016c74(spC);
    }
}
