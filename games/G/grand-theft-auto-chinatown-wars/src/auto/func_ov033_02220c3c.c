/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_ov033_02221574();
s32 func_020a74d8();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_020a719c();
void func_020a7004();
void func_020a6d30();
void func_020b40d4();
void func_020a6968();
void func_02002008();
void func_02001c34();
void func_020a6e68();
void func_020a173c();
void func_02001970();
void func_ov033_02220ebc();
void func_ov033_02220be0();
void func_ov033_02220f18();
void func_020a6b2c();
s32 func_020aa5f0();
void func_020a6bcc();
void func_020af480();
void func_01fff558();
void func_020a7808();
void func_02002a58();
void func_02001ff8();
s32 func_ov033_02220ee4();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov033_02223634;
extern M2C_UNK data_ov033_02223624;
extern M2C_UNK data_ov033_0222363c;
extern M2C_UNK data_ov033_02223644;
extern M2C_UNK data_ov033_02223764;
extern M2C_UNK data_ov033_02223584;

void func_ov033_02220c3c(s32 arg0) {
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp74[2];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;

    func_02016cf0(arg0, &data_ov033_02223584);
    func_ov033_02221574(arg0, 0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {

    } else {
        func_020bd22c(sp74, &data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x64), 0);
        func_020a68dc(arg0 + 0x1C, sp74);
        func_02016cf4(sp74);
        func_020a719c(arg0 + 0x1C, 0);
        func_020a7004(arg0 + 0x1C, 1, 0, 1, 1, 1, 1, 1, 1, 0);
        func_020a6d30(arg0 + 0x1C, arg0 + 0x40, 0, 0);
        func_020b40d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x3C));
        func_020a6968(arg0 + 0x1C);
        func_02002008(sp5C, 1);
        func_02002008(sp60, 0xA);
        func_02002008(sp64, 0xA);
        func_02001c34(spAC, sp64, sp60, sp5C);
        func_02002008(sp68, 0);
        func_02002008(sp6C, 5);
        func_02002008(sp70, 0);
        func_02001c34(spB8, sp70, sp6C, sp68);
        func_020a6e68(spC4, arg0 + 0x1C, spB8);
        func_020a173c(arg0 + 0x24, spC4, spAC);
        func_02002008(sp3C, 1);
        func_02002008(sp40, 0xA);
        func_02002008(sp44, 0xA);
        func_02001c34(sp88, sp44, sp40, sp3C);
        func_02002008(sp48, 0);
        func_02002008(sp58, 0);
        func_02001970(sp4C, 0x1800);
        func_ov033_02220ebc(sp50, 0xA, sp4C);
        func_ov033_02220be0(sp54, sp50);
        func_02001c34(sp94, sp58, sp54, sp48);
        func_020a6e68(spA0, arg0 + 0x1C, sp94);
        func_020a173c(arg0 + 0x2C, spA0, sp88);
        M2C_FIELD(arg0, s8 *, 0x34) = 1;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r1 != 0) {
        func_ov033_02220f18(arg0, temp_r1);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x35) == 0) {
            func_020a6b2c(sp34, &data_021ec67c);
            func_02001970(sp30, 0x1000);
            temp_r4 = func_020aa5f0(arg0 + 0x24, sp34, sp30);
            func_020a6bcc(sp34);
            if (temp_r4 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov033_02223644));
            } else {
                func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov033_0222363c));
                func_020a7808(&data_021ec67c, arg0 + 0x24, sp28);
                func_02002a58(sp28);
            }
        } else {
            var_r4 = 0;
            func_02001ff8(sp7C, arg0 + 0x40);
            if ((func_ov033_02220ee4(arg0, sp7C) != 0) && (M2C_FIELD(arg0, s32 *, 0x68) != 0)) {
                var_r4 = 1;
            }
            if (var_r4 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov033_02223764));
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 2) {
            func_020a6b2c(sp20, &data_021ec67c);
            func_02001970(sp30, 0x1000);
            temp_r4_2 = func_020aa5f0(arg0 + 0x2C, sp20, sp30);
            func_020a6bcc(sp20);
            if (temp_r4_2 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov033_02223634));
            } else {
                func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov033_02223624));
                func_020a7808(&data_021ec67c, arg0 + 0x2C, sp18);
                func_02002a58(sp18);
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
}
