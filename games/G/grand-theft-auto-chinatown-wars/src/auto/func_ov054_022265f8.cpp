/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2a28(...);
void func_020abcc4(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a74d8(...);
s32 func_020a6c54(...);
void func_ov054_02226438(...);
s32 func_020aa570(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020aa800(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
s32 func_020a6f30(...);
void func_020a75c0(...);
void func_020a8364(...);
void func_020b8bfc(...);
void func_ov054_02225ee4(...);
void func_ov054_022267e0(...);
void func_020b61e8(...);
void func_020a77b0(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov054_02228a90;
extern M2C_UNK data_ov054_02228a98;
extern M2C_UNK data_ov054_02228aa0;
extern M2C_UNK data_ov054_02228aa8;
extern M2C_UNK data_ov054_02228ab0;
extern M2C_UNK data_ov054_02228ab8;
extern M2C_UNK data_ov054_02228ac0;

void func_ov054_022265f8(s32 arg0) {
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020a2a28(sp54);
    func_020abcc4(sp4C, &data_021ec67c);
    func_020b785c(sp54, sp4C);
    func_02016c74(sp4C);
    if ((func_020a74d8(sp54) != 0) && (func_020a6c54(sp54, arg0 + 0x1C8) != 0)) {
        func_ov054_02226438(arg0);
        func_02016c74(sp54);
        return;
    }
    if (func_020aa570(arg0 + 0x1D0) != 0) {
        func_020aa758(sp5C, arg0 + 0x1D0);
        func_02002008(sp48, 1);
        func_020a7f1c(&data_021ec7a8, sp5C, 9, 0, sp48, 0);
        func_020aa800(sp5C);
    }
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov054_02228ac0));
    func_020ace08(&data_021ec67c, sp40);
    func_02002a58(sp40);
    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov054_02228ab8));
        func_020a75c0(arg0 + 0x1C8, sp38);
        func_02002a58(sp38);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3B6) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x3B7) == 0) {
            func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 1, 1, 1, 1);
            func_020b8bfc(arg0 + 0x1C8, 0x32);
        }
    } else {
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 1, 1, 1, 1);
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov054_02228ab0));
    func_ov054_02225ee4(arg0, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov054_02228aa8));
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov054_02228aa0));
    func_ov054_022267e0(arg0 + 0x28, sp28, sp20);
    func_02002a58(sp20);
    func_02002a58(sp28);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov054_02228a98));
    func_020b61e8(&data_021ebfe2, 0x3C, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov054_02228a90));
    func_020a77b0(arg0 + 0x1C8, sp10);
    func_02002a58(sp10);
    func_02016c74(sp54);
}
}
