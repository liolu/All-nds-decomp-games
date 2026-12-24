/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov010_02221db8();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020a8364();
void func_020b400c();
s32 func_ov010_022226cc();
void func_020a2660();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_02002008();
void func_020a7600();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov010_022243f0;
extern M2C_UNK data_ov010_022243f8;
extern M2C_UNK data_ov010_02224400;

void func_ov010_02222570(s32 arg0) {
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r5;

    if ((func_ov010_02221db8(arg0) == 0) || (func_020a74d8(arg0 + 0xB8) == 0) || (func_020a6f30(arg0 + 0xB8) == 0)) {
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b400c(sp44, arg0 + 0x1C);
        func_020b400c(sp3C, arg0 + 0xB8);
        if (func_ov010_022226cc(sp44, sp3C) == 1) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_020a2660(sp3C);
        func_020a2660(sp44);
        if (var_r5 != 0) {
            func_020b7848(sp34, arg0 + 0xB8);
            func_020ac428(arg0 + 0x1C, sp34, 3, 1, 0, 0, 1);
            func_02016c74(sp34);
        } else {
            func_020b7848(sp2C, arg0 + 0xB8);
            func_020ac428(arg0 + 0x1C, sp2C, 2, 1, 0, 0, 1);
            func_02016c74(sp2C);
        }
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov010_02224400));
        func_020ace08(arg0 + 0x1C, sp24);
        func_02002a58(sp24);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov010_022243f8));
        func_02002008(sp20, 0xF);
        func_020a7600(&data_021ec67c, arg0 + 0x1C, sp20, sp18);
        func_02002a58(sp18);
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov010_022243f0));
    func_020b61e8(&data_021ebfe2, 0x96, sp10);
    func_02002a58(sp10);
}
