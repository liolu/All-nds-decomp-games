/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020a6cf8();
void func_020abe24();
void func_02001970();
void func_020a1694();
void func_020a17e8();
void func_020abd84();
void func_020bcfa0();
void func_020b785c();
void func_020a6d30();
void func_02001ff8();
void func_020a7564();
void func_020b7bc4();
s32 func_ov014_02223cc8();
void func_020b8824();
void func_020b7848();
s32 func_020abe58();
s32 func_020a1988();
void func_020a23b8();
void func_02016c80();
s32 func_020b7bf4();
void func_020b8c48();
void func_020b8c0c();
void func_020b8c34();
void func_ov014_02223ccc();
void func_02001968();
void func_020a16e8();
void func_020adaa8();
void func_020bde58();
void func_020ad9d0();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_02223ad4(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;
    u8 var_r1;
    u8 var_r1_2;

    func_020a14b8(sp30);
    func_020abcc4(sp28, &data_021ec67c);
    temp_r5 = func_020a74d8(sp28);
    func_02016c74(sp28);
    if (temp_r5 != 0) {
        func_020abcc4(sp20, &data_021ec67c);
        func_020a6cf8(sp44, sp20);
        func_020abe24(&data_021ec67c, sp44, 1, 1);
        func_02016c74(sp20);
    }
    M2C_FIELD(arg0, s8 *, 0xA6) = 0;
    func_02001970(sp1C, 0x19000);
    func_020a1694(sp30, M2C_FIELD(arg0, s32 *, 0x78), sp1C);
    func_020a17e8(sp30, 1, 1, 0, 0, 0);
    func_020abd84(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x78), 1);
    func_020bcfa0(sp14, &data_021ebfe9, arg0 + 0x24, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp14);
    func_02016c74(sp14);
    func_020a6d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x78), 0, 0);
    func_02001ff8(sp38, M2C_FIELD(arg0, s32 *, 0x78) + 0xC);
    func_020a7564(arg0 + 0x1C, sp38);
    func_020b7bc4(arg0 + 0x1C, 1);
    func_020b8824(arg0 + 0x1C, func_ov014_02223cc8(&data_ov014_0222802c));
    func_020b7848(spC, arg0 + 0x1C);
    func_020abe58(&data_021ec67c, spC, 0, 0);
    func_02016c74(spC);
    func_020a23b8(func_020a1988(0), 1, 0, 0, 1);
    func_02016c80(arg0 + 0x9C);
    if ((func_020b7bf4(arg0 + 0x1C) == 2) || (func_020b7bf4(arg0 + 0x1C) == 3)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xA4) = var_r1;
    if (func_020b7bf4(arg0 + 0x1C) == 1) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0xA5) = var_r1_2;
    if (M2C_FIELD(arg0, u8 *, 0xA5) != 0) {
        func_020b8c48(arg0 + 0x1C, 0);
        func_020b8c0c(arg0 + 0x1C, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0xA4) != 0) {
        func_020b8c34(arg0 + 0x1C, 0);
    }
    func_ov014_02223ccc(arg0);
    func_020a17e8(arg0 + 0x64, 1, 0, 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 2;
    func_02001968(sp8, arg0 + 0x80);
    func_020a16e8(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * M2C_FIELD(arg0, s32 *, 0x48)), sp8);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_020ad9d0(&data_021ec67c, 0);
    func_020a17c8(sp30);
}
