/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016c80();
void func_020a2e2c();
void func_020a3818();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_020bde44();
s32 func_020a74d8();
void func_020a6d30();
void func_020b40d4();
void func_020abcc4();
s32 func_020a2a14();
void func_02016c74();
void func_020b7848();
s32 func_020abe58();
void func_020a7298();
s32 func_ov062_02221390();
void func_ov062_02221790();
void func_020bcfa0();
void func_020b785c();
void func_020b8824();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_ov062_02221810();
void func_ov062_02221920();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov062_022286e8;
extern M2C_UNK data_ov062_0222876c;

void func_ov062_02221590(void *arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp5C[1];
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

    func_02016c80(arg0 + 0x48);
    func_020a2e2c(1, 0);
    func_020a3818(sp78, &data_ov062_0222876c);
    func_02001970(sp5C, 0x32000);
    func_020a1694(arg0 + 0x12C, sp78, sp5C);
    func_020a17e8(arg0 + 0x12C, 1, 1, 0, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a3818(sp6C, &data_ov062_0222876c);
        func_020a6d30(arg0 + 0x38, sp6C, 0, 0);
        func_020b40d4(arg0 + 0x38, 0x5A);
        func_020abcc4(sp54, &data_021ec67c);
        temp_r5 = func_020a2a14(sp54, arg0 + 0x38);
        func_02016c74(sp54);
        if (temp_r5 != 0) {
            func_020b7848(sp4C, arg0 + 0x38);
            func_020abe58(&data_021ec67c, sp4C, 0, 0);
            func_02016c74(sp4C);
        }
        func_020a7298(&data_021ec67c, 0);
        func_020b7848(sp44, arg0 + 0x38);
        func_ov062_02221790(func_ov062_02221390(arg0 + 0xB0, 0), sp44);
        func_02016c74(sp44);
    }
    func_020bcfa0(sp3C, &data_021ebfe9, arg0 + 0x40, 0, 1, 0);
    func_020b785c(arg0 + 0x118, sp3C);
    func_02016c74(sp3C);
    func_020a3818(sp60, &data_ov062_022286e8);
    func_020a6d30(arg0 + 0x118, sp60, 0, 0);
    func_020b40d4(arg0 + 0x118, 0x10E);
    func_020b8824(arg0 + 0x118, 0x17);
    func_020b7848(sp34, arg0 + 0x118);
    func_020bcec4(sp2C, &data_021ebfe9, 0xB, sp34, 0, 0, 0);
    func_020abc28(arg0 + 0x120, sp2C);
    func_02016c68(sp2C);
    func_02016c74(sp34);
    func_020b7848(sp24, arg0 + 0x118);
    func_ov062_02221810(arg0 + 0x60, sp24);
    func_02016c74(sp24);
    func_020b7848(sp1C, arg0 + 0x118);
    func_ov062_02221920(arg0 + 0x60, 0, sp1C);
    func_02016c74(sp1C);
    func_020abcc4(sp14, &data_021ec67c);
    func_ov062_02221920(arg0 + 0x60, 1, sp14);
    func_02016c74(sp14);
    func_020b7848(spC, arg0 + 0x118);
    func_ov062_02221790(func_ov062_02221390(arg0 + 0xB0, 1), spC);
    func_02016c74(spC);
    M2C_FIELD(arg0, s8 *, 0x128) = 0;
}
