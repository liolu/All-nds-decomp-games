/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov057_02220f08();
void func_020b7890();
s32 func_020a6c54();
void func_02016c68();
void func_02002008();
void func_020b8494();
void func_020b7d30();
void func_02001c34();
s32 func_02016c9c();
void func_020b7f50();
void func_01fff558();
void func_02001ff8();
void func_ov057_022226fc();
void func_02002a58();
s32 func_020a74d8();
void func_020a6b2c();
void func_ov057_022214a0();
void func_020a6bcc();
s32 func_020a29f4();
void func_020b400c();
void func_020b83e0();
void func_020a2660();
void func_020b826c();
void func_020a7698();
void func_020abcc4();
void func_02016c74();
void func_020ac32c();
void func_020abc14();
void func_ov057_022210d8();
void func_020a77b0();
void func_020ace18();
extern M2C_UNK data_ov057_0222a478;
extern M2C_UNK data_ov057_0222a380;
extern M2C_UNK data_ov057_0222a3f0;
extern M2C_UNK data_ov057_0222a678;
extern M2C_UNK data_ov057_0222a410;

void func_ov057_02222430(s32 arg0) {
    s32 spBC[3];
    s32 spB0[3];
    s32 spA4[3];
    s32 sp9C[2];
    s32 sp98[1];
    s32 sp94[1];
    s32 sp90[1];
    s32 sp8C[1];
    s32 sp88[1];
    s32 sp84[1];
    s32 sp80[1];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp6C[1];
    s32 sp64[2];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp50[2];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_ov057_02220f08(arg0);
    func_020b7890(sp9C, arg0 + 0x30, 0);
    temp_r5 = func_020a6c54(sp9C, arg0 + 0x1C);
    func_02016c68(sp9C);
    if (temp_r5 == 0) {

    } else {
        if (2 & M2C_FIELD(arg0, s32 *, 0x70)) {
            func_02002008(sp98, 1);
            func_020b8494(arg0 + 0x30, 1, 0x20006021, sp98);
            func_020b7d30(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x98));
        } else {
            func_02002008(sp8C, 0);
            func_02002008(sp90, 0);
            func_02002008(sp94, 0);
            func_02001c34(spBC, sp94, sp90, sp8C);
            if (func_02016c9c(arg0 + 0x74, spBC) != 0) {
                func_02002008(sp84, 1);
                func_02002008(sp88, 0x28);
                func_020b7f50(arg0 + 0x30, arg0 + 0x74, 1, 1, M2C_FIELD(arg0, s32 *, 0x8C), sp88, sp84);
                func_020b7d30(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x98));
                if (M2C_FIELD(arg0, u8 *, 0x9C) == 0) {

                } else {
                    func_01fff558(sp78, arg0, *(PAIR8 *) (&data_ov057_0222a410));
                    func_02002008(sp80, 3);
                    func_02001ff8(spB0, arg0 + 0x74);
                    func_ov057_022226fc(arg0, spB0, sp80, sp78);
                    func_02002a58(sp78);
                }
            } else if (func_020a74d8(arg0 + 0x38) != 0) {
                func_020a6b2c(sp70, arg0 + 0x38);
                func_01fff558(sp64, arg0, *(PAIR8 *) (&data_ov057_0222a380));
                func_02002008(sp6C, 0xA);
                func_ov057_022214a0(arg0, sp70, sp6C, sp64);
                func_02002a58(sp64);
                func_020a6bcc(sp70);
                func_02002008(sp58, 0);
                func_02002008(sp5C, 0);
                func_02002008(sp60, 0);
                func_02001c34(spA4, sp60, sp5C, sp58);
                if (func_020a29f4(arg0 + 0x80, spA4) != 0) {
                    func_020b400c(sp50, arg0 + 0x38);
                    func_02002008(sp48, 1);
                    func_02002008(sp4C, 0x28);
                    func_020b83e0(arg0 + 0x30, sp50, 1, 1, M2C_FIELD(arg0, s32 *, 0x8C), sp4C, sp48);
                    func_020a2660(sp50);
                } else {
                    func_020b400c(sp40, arg0 + 0x38);
                    func_02002008(sp38, 1);
                    func_02002008(sp3C, 0x28);
                    func_020b826c(arg0 + 0x30, sp40, arg0 + 0x80, 1, 1, M2C_FIELD(arg0, s32 *, 0x8C), sp3C, sp38);
                    func_020a2660(sp40);
                }
                func_020b7d30(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x98));
            }
        }
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov057_0222a478));
        func_020a7698(arg0 + 0x30, sp30);
        func_02002a58(sp30);
    }
    if (0x2000 & M2C_FIELD(arg0, s32 *, 0x70)) {
        func_020abcc4(sp28, arg0 + 0x1C);
        temp_r5_2 = func_020a74d8(sp28);
        func_02016c74(sp28);
        if (temp_r5_2 != 0) {
            func_020ac32c(arg0 + 0x1C, 1, 0);
        }
        func_020abc14(sp20, arg0 + 0x1C);
        func_ov057_022210d8(arg0 + 0x44, sp20);
        func_02016c68(sp20);
    }
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov057_0222a678));
    func_020a77b0(arg0 + 0x30, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov057_0222a3f0));
    func_020ace18(arg0 + 0x1C, sp10);
    func_02002a58(sp10);
}
