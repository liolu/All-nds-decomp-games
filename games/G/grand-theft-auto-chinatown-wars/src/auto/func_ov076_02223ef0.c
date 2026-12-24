/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
void func_ov076_0222590c();
s32 func_020a1988();
void func_020a20dc();
void func_020a8364();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_020b8618();
void func_02001c44();
s32 func_ov076_02221324();
void func_02002008();
void func_02001c34();
void func_020aaaac();
s32 func_ov076_02220f78();
void func_ov076_02221108();
void func_02001ff8();
void func_01ff91c0();
void func_020a1b58();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov076_02226ec8;

void func_ov076_02223ef0(s32 arg0) {
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a2e2c(0, 0);
    func_ov076_0222590c(arg0, 0);
    func_020a20dc(func_020a1988(0), 0);
    func_020a8364(&data_021ec7a8, 0x4D1, 0, 0xD2, 0, 1, 1, 1);
    func_020abcc4(sp40, &data_021ec67c);
    temp_r5 = func_020a74d8(sp40);
    func_02016c74(sp40);
    if (temp_r5 != 0) {
        func_020abcc4(sp38, &data_021ec67c);
        func_020b8618(sp38, 1);
        func_02016c74(sp38);
    }
    func_02001c44(spA8);
    func_02001c44(sp9C);
    func_02002008(sp28, func_ov076_02221324(arg0 + 0x738));
    func_02002008(sp2C, 0);
    func_02002008(sp30, -9);
    func_02002008(sp34, 0);
    func_02001c34(sp84, sp34, sp30, sp2C);
    func_020aaaac(sp84, sp28, spA8);
    func_02002008(sp18, func_ov076_02221324(arg0 + 0x738));
    func_02002008(sp1C, 0x19);
    func_02002008(sp20, -0xA);
    func_02002008(sp24, 0);
    func_02001c34(sp78, sp24, sp20, sp1C);
    func_020aaaac(sp78, sp18, sp9C);
    func_ov076_02221108(sp90, arg0 + 0x738, func_ov076_02220f78(arg0 + 0x738) - 1);
    func_02001ff8(sp48, sp90);
    func_02001ff8(sp60, sp90);
    temp_r5_2 = func_020a1988(0);
    func_01ff91c0(sp6C, sp60, sp9C);
    func_01ff91c0(sp54, sp48, spA8);
    func_020a1b58(temp_r5_2, sp6C, sp54, 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov076_02226ec8));
    func_020b61e8(&data_021ebfe2, 5, sp10);
    func_02002a58(sp10);
}
