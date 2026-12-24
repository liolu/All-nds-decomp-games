/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001c44();
void func_020a2a28();
s32 func_ov063_0222663c();
void func_02016c74();
s32 func_ov063_022266e4();
s32 func_020a7508();
void func_020a6ff0();
void func_020abcc4();
void func_020b785c();
s32 func_020a74d8();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_02001c54();
void func_020abe24();
void func_020b7848();
s32 func_020abe58();
void func_020ac084();
void func_020abffc();
void func_020aced0();
void func_020ace88();
void func_020ad208();
void func_020a7004();
void func_020abe00();
void func_020ad194();
void func_020a6b2c();
void func_02001970();
void func_020a6fc0();
void func_020a6bcc();
void func_020a6fa0();
void func_020ac094();
void func_020ac030();
void func_020ad640();
void func_020ad658();
void func_020b8bfc();
void func_020adabc();
void func_020ad8b4();
extern M2C_UNK data_021ec67c;

s32 func_ov063_02229f38(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_02001c44(sp74);
    func_020a2a28(sp48);
    if (func_ov063_0222663c(arg0) == 0) {
        func_02016c74(sp48);
        return 0;
    }
    if (func_ov063_022266e4(arg0) == 0) {
        func_02016c74(sp48);
        return 0;
    }
    if (func_020a7508(&data_021ec67c) != 0) {
        func_020a6ff0(&data_021ec67c);
    }
    func_020abcc4(sp40, &data_021ec67c);
    func_020b785c(sp48, sp40);
    func_02016c74(sp40);
    if (func_020a74d8(sp48) != 0) {
        func_02002008(sp34, 0);
        func_02002008(sp38, -4);
        func_02002008(sp3C, 0);
        func_02001c34(sp5C, sp3C, sp38, sp34);
        func_020a6e68(sp68, sp48, sp5C);
        func_02001c54(sp74, sp68);
        func_020abe24(&data_021ec67c, sp74, 1, 0);
    }
    func_020b7848(sp2C, arg0);
    func_020abe58(arg0 + 0xC, sp2C, 0, 0);
    func_02016c74(sp2C);
    func_020ac084(arg0 + 0xC);
    func_020abffc(arg0 + 0xC, 5, -1, 0);
    func_020aced0(arg0 + 0xC);
    func_020ace88(arg0 + 0xC, 0x12);
    func_020ad208(arg0 + 0xC, 0x64);
    func_020a7004(arg0 + 0xC, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020abe00(arg0 + 0xC, 0);
    func_020ad194(&data_021ec67c);
    func_020a6b2c(sp24, arg0);
    func_02002008(sp20, 0);
    func_02001970(sp1C, -0x2000);
    func_02001970(sp18, 0x1C00);
    func_02001c34(sp50, sp20, sp1C, sp18);
    func_020a6fc0(&data_021ec67c, sp24, sp50, 0);
    func_020a6bcc(sp24);
    func_020a6fa0(&data_021ec67c, 0);
    func_020a7004(&data_021ec67c, 1, 1, 1, 1, 0, 1, 0, 0, 0);
    func_020abffc(&data_021ec67c, 0xF, -1, 1);
    func_020ac094(&data_021ec67c, 6);
    func_020ac030(&data_021ec67c, 1);
    func_020ad640(arg0, 0x1F);
    func_020ad658(arg0, 0x18);
    func_020a7004(arg0, 0, 0, 1, 0, 0, 1, 0, 0, 0);
    func_020b8bfc(arg0, 0x3C);
    func_020adabc(&data_021ec67c, 1);
    func_020ad8b4(&data_021ec67c, 0);
    func_02016c74(sp48);
    return 1;
}
