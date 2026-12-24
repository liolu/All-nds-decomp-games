/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020b7d30();
void func_020b7cc0();
void func_020a6f74();
void func_020b7848();
void func_020bcec4();
s32 func_ov101_022256e0();
void func_020abc28();
void func_02016c68();
void func_ov101_02225f04();
void func_020bceb8();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020ad0b8();
void func_020ac32c();
void func_020a6b2c();
void func_02001970();
void func_02001c34();
void func_020a6fc0();
void func_020a6bcc();
void func_020a7004();
void func_020abffc();
void func_020ac300();
void func_020ac40c();
void func_020aced0();
void func_020ace88();
void func_020ac2f0();
void func_020ad208();
void func_020ad218();
void func_020a75ac();
void func_020b4054();
void func_ov101_02225fa4();
void func_020b4124();
void func_02016c80();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov101_0222b808;
extern M2C_UNK data_ov101_0222b900;
extern M2C_UNK data_ov101_0222c2d8;
extern M2C_UNK data_ov101_0222c6e0;

void func_ov101_02225c54(s32 arg0) {
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r5;

    func_02016cf0(arg0, &data_ov101_0222c6e0);
    func_020bcfa0(sp4C, &data_021ebfe9, arg0 + 0x4C, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp4C);
    func_02016c74(sp4C);
    func_020a3818(sp78, (s32) ((M2C_UNK *) ((s8 *) &data_ov101_0222b900 + (0xC * M2C_FIELD(arg0, s32 *, 0x30)))));
    func_020a6d30(arg0 + 0x1C, sp78, 0, 0);
    func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov101_0222b808 + (M2C_FIELD(arg0, s32 *, 0x30) * 4))));
    func_020b8824(arg0 + 0x1C, 0x17);
    func_020b7d30(arg0 + 0x1C, 0x32);
    func_020b7cc0(arg0 + 0x1C, 0xBF);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020b7848(sp44, arg0 + 0x1C);
    func_020bcec4(sp3C, &data_021ebfe9, 5, sp44, 0, 0, 0);
    func_020abc28(func_ov101_022256e0(arg0 + 0x34, 0), sp3C);
    func_02016c68(sp3C);
    func_02016c74(sp44);
    func_ov101_02225f04(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x30);
    if ((temp_r0 == 2) || ((u32) (temp_r0 - 5) <= 1U)) {
        func_020bceb8(sp34, &data_021ebfe9, 5, 0);
        func_020abc28(func_ov101_022256e0(arg0 + 0x34, 1), sp34);
        func_02016c68(sp34);
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x34;
loop_4:
    if ((func_020a74d8(func_ov101_022256e0(temp_r4, var_r5)) == 0) ||
        (func_020a6f30(func_ov101_022256e0(temp_r4, var_r5)) == 0)) {

    } else {
        func_020ad0b8(func_ov101_022256e0(temp_r4, var_r5), 0x32, 0x32);
        if (var_r5 == 0) {
            func_020ac32c(func_ov101_022256e0(temp_r4, var_r5), 1, 0);
        } else {
            func_020a6b2c(sp2C, (arg0 + 0x1C));
            func_02001970(sp28, 0);
            func_02001970(sp24, -0x1800);
            func_02001970(sp20, 0x1000);
            func_02001c34(sp6C, sp28, sp24, sp20);
            func_020a6fc0(func_ov101_022256e0(temp_r4, var_r5), sp2C, sp6C, 1);
            func_020a6bcc(sp2C);
            func_020a7004(func_ov101_022256e0(temp_r4, var_r5), 0, 1, 0, 0, 0, 0, 0, 0, 0);
        }
        func_020abffc(func_ov101_022256e0(temp_r4, var_r5), 8, -1, 0);
        func_020ac300(func_ov101_022256e0(temp_r4, var_r5), 0);
        func_020ac40c(func_ov101_022256e0(temp_r4, var_r5), 0);
        func_020aced0(func_ov101_022256e0(temp_r4, var_r5));
        func_020ace88(func_ov101_022256e0(temp_r4, var_r5), 0xC);
        func_020ace88(func_ov101_022256e0(temp_r4, var_r5), 0xD);
        func_020ac2f0(func_ov101_022256e0(temp_r4, var_r5), 0x38E);
        func_020ad208(func_ov101_022256e0(temp_r4, var_r5), 0x64);
        func_020ad218(func_ov101_022256e0(temp_r4, var_r5), 0x14);
        func_020a75ac(func_ov101_022256e0(temp_r4, var_r5), 0);
        func_020a6f74(func_ov101_022256e0(temp_r4, var_r5), 1);
    }
    var_r5 += 1;
    if (var_r5 < 2) {
        goto loop_4;
    }
    func_020b4054(sp54, arg0 + 0x1C);
    func_02001970(sp1C, 0x14000);
    func_ov101_02225fa4(sp60, sp54, sp1C);
    func_020b4124(arg0 + 0x1C, sp60);
    func_02016c80(arg0 + 0x54);
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c2d8));
}
