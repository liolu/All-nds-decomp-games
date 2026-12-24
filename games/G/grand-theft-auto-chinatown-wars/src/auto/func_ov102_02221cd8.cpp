/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af750(...);
s32 func_ov102_02221e70(...);
s32 func_020a1988(...);
void func_020a22a0(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020ad194(...);
void func_020a3818(...);
void func_020ac720(...);
void func_020abf90(...);
void func_02001970(...);
void func_020a1694(...);
void func_01fff558(...);
void func_020a7770(...);
void func_02002a58(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7d30(...);
void func_02002008(...);
void func_020b7f50(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_022278c0;
extern M2C_UNK data_ov102_022278d8;
extern M2C_UNK data_ov102_02227920;
extern M2C_UNK data_ov102_02228420;
extern M2C_UNK data_ov102_02228980;

void func_ov102_02221cd8(s8 *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];

    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x4C1, 7, 1, 0, 1);
    if (func_ov102_02221e70(&data_ov102_02228980) == 0) {
        func_020a22a0(func_020a1988(0), 0xF, 0, 1);
    }
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a3818(sp5C, &data_ov102_02227920);
        func_020ac720(&data_021ec67c, sp5C, 0x100000);
        func_020abf90(&data_021ec67c, 1);
        func_020a3818(sp50, &data_ov102_02227920);
        func_02001970(sp34, 0x1000);
        func_020a1694(arg0 + 0xA8, sp50, sp34);
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov102_02228420));
        func_020a7770(&data_021ec67c, arg0 + 0xA8, sp2C);
        func_02002a58(sp2C);
    }
    func_020bcfa0(sp24, &data_021ebfe9, arg0 + 0x48, 0, 1, 0);
    func_020b785c(arg0 + 0x50, sp24);
    func_02016c74(sp24);
    func_020b8824(arg0 + 0x50, 3);
    func_020b7848(sp1C, arg0 + 0x50);
    func_020bcec4(sp14, &data_021ebfe9, 0xE, sp1C, 0, 0, 0);
    func_020abc28(arg0 + 0x58, sp14);
    func_02016c68(sp14);
    func_02016c74(sp1C);
    func_020a3818(sp44, &data_ov102_022278d8);
    func_020a6d30(arg0 + 0x50, sp44, 0, 0);
    func_020b40d4(arg0 + 0x50, 0x10E);
    func_020b8824(arg0 + 0x50, 3);
    func_020b7d30(arg0 + 0x50, 0xF);
    func_02002008(spC, 1);
    func_02002008(sp10, 0x28);
    func_020a3818(sp38, &data_ov102_022278c0);
    func_020b7f50(arg0 + 0x50, sp38, 0, 0, 0x21, sp10, spC);
}
}
