/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a14b8();
s32 func_020a74d8();
void func_020a3818();
void func_020a6d30();
void func_02016c80();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b40d4();
void func_020a7004();
void func_020b8824();
void func_020a71f4();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_020a7298();
s32 func_020a7508();
void func_020a6ff0();
void func_020a6b2c();
void func_02002008();
void func_02001970();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
void func_020a6fa0();
void func_020a719c();
void func_ov063_02221c54();
void func_020af7e4();
void func_020a2e2c();
s32 func_020a17c8();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov063_0222e568;
extern M2C_UNK data_ov063_0222e58c;
extern M2C_UNK data_ov063_0222e5ec;

void func_ov063_022219e8(void *arg0) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_020a14b8(sp64);
    if (func_020a74d8(arg0 + 0x48) != 0) {
        func_020a3818(sp90, &data_ov063_0222e568);
        func_020a6d30(arg0 + 0x48, sp90, 0, 0);
    }
    func_02016c80(arg0 + 0x38);
    func_020bcfa0(sp5C, &data_021ebfe9, arg0 + 0x6C, 0, 1, 0);
    func_020b785c(arg0 + 0x5C, sp5C);
    func_02016c74(sp5C);
    func_020a3818(sp84, &data_ov063_0222e58c);
    func_020a6d30(arg0 + 0x5C, sp84, 0, 0);
    func_020b40d4(arg0 + 0x5C, 0x69);
    func_020a7004(arg0 + 0x5C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020b8824(arg0 + 0x5C, 0x13);
    func_020bcfa0(sp54, &data_021ebfe9, arg0 + 0x64, 0, 1, 0);
    func_020b785c(arg0 + 0x54, sp54);
    func_02016c74(sp54);
    func_020b8824(arg0 + 0x54, 3);
    func_020a3818(sp78, &data_ov063_0222e5ec);
    func_020a6d30(arg0 + 0x54, sp78, 0, 0);
    func_020b40d4(arg0 + 0x54, 0xB4);
    func_020a71f4(arg0 + 0x54, 0);
    func_020b7848(sp4C, arg0 + 0x54);
    func_020bcec4(sp44, &data_021ebfe9, 6, sp4C, 0, 0, 0);
    func_020abc28(arg0 + 0xFC, sp44);
    func_02016c68(sp44);
    func_02016c74(sp4C);
    func_020acb28(arg0 + 0xFC, 1);
    func_020a7298(arg0 + 0xFC, 0);
    func_020b7848(sp3C, arg0 + 0x54);
    func_020bcec4(sp34, &data_021ebfe9, 6, sp3C, 1, 0, 6);
    func_020abc28(arg0 + 0x104, sp34);
    func_02016c68(sp34);
    func_02016c74(sp3C);
    func_020acb28(arg0 + 0x104, 1);
    func_020a7004(arg0 + 0x104, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    func_020a6b2c(sp2C, arg0 + 0x54);
    func_02002008(sp28, 0);
    func_02001970(sp24, -0x2000);
    func_02001970(sp20, 0x1C00);
    func_02001c34(sp6C, sp28, sp24, sp20);
    func_020a6fc0(&data_021ec67c, sp2C, sp6C, 1);
    func_020a6bcc(sp2C);
    func_020a6fa0(&data_021ec67c, 0);
    func_020a719c(&data_021ec67c, 1);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020b7848(sp18, arg0 + 0x54);
    func_ov063_02221c54(arg0 + 0xD8, sp18);
    func_02016c74(sp18);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x19);
    func_020a2e2c(1, 0);
    func_020a17c8(sp64);
}
