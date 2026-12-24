/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov109_022260bc(...);
void func_020b400c(...);
void func_020aca90(...);
void func_020a2660(...);
void func_02016c68(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020abcc4(...);
s32 func_020a6c54(...);
void func_02016c74(...);
void func_020b79c4(...);
void func_020b7848(...);
void func_020ac428(...);
void func_01fff558(...);
void func_020ace08(...);
void func_02002a58(...);
void func_020b61e8(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222f0f8;
extern M2C_UNK data_ov109_0222f100;
extern u32 data_ov109_0222fb20;

void func_ov109_0222624c(s32 arg0) {
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if ((u32) data_ov109_0222fb20 <= 1U) {
        func_ov109_022260bc(sp64, arg0 + 0x1C);
        func_020b400c(sp5C, &data_021ec67c);
        func_020aca90(sp64, sp5C, 0x60100000);
        func_020a2660(sp5C);
        func_02016c68(sp64);
        return;
    }
    if ((func_020a74d8(arg0 + 0xE0) != 0) && (func_020a6f30(arg0 + 0xE0) != 0)) {
        func_020abcc4(sp54, &data_021ec67c);
        temp_r5 = (s32) (func_020a6c54(sp54, arg0 + 0xE0));
        func_02016c74(sp54);
        if (temp_r5 != 0) {
            func_ov109_022260bc(sp4C, arg0 + 0x1C);
            func_020b400c(sp44, &data_021ec67c);
            func_020aca90(sp4C, sp44, 0x60100000);
            func_020a2660(sp44);
            func_02016c68(sp4C);
            return;
        }
        func_020b79c4(arg0 + 0xE0, 0xD);
        func_ov109_022260bc(sp3C, arg0 + 0x1C);
        func_020b7848(sp34, arg0 + 0xE0);
        func_020ac428(sp3C, sp34, 0, 1, 0, 1, 1);
        func_02016c74(sp34);
        func_02016c68(sp3C);
        func_ov109_022260bc(sp2C, arg0 + 0x1C);
        func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov109_0222f100));
        func_020ace08(sp2C, sp24);
        func_02002a58(sp24);
        func_02016c68(sp2C);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov109_0222f0f8));
        func_020b61e8(&data_021ebfe2, 0x12C, sp1C);
        func_02002a58(sp1C);
        return;
    }
    func_ov109_022260bc(sp14, arg0 + 0x1C);
    func_020b400c(spC, &data_021ec67c);
    func_020aca90(sp14, spC, 0x60100000);
    func_020a2660(spC);
    func_02016c68(sp14);
}
}
