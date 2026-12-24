/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
void func_02002008(...);
void func_020a6cf8(...);
void func_020a1694(...);
void func_020a17e8(...);
void func_020abcc4(...);
s32 func_020a2b10(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020abe24(...);
void func_020abd84(...);
s32 func_020a74d8(...);
void func_020ad194(...);
void func_020a7004(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov042_02225ab0;
extern M2C_UNK data_ov042_02225abc;
extern M2C_UNK data_ov042_02225ad4;

void func_ov042_02223800(s8 *arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a2e2c(1, 0);
    func_02002008(sp48, 0x64);
    func_020a6cf8(sp88, &data_021ec67c);
    func_020a1694(arg0 + 0x44, sp88, sp48);
    func_020a17e8(arg0 + 0x44, 1, 1, 0, 0, 0);
    func_020abcc4(sp40, &data_021ec67c);
    temp_r5 = (s32) (func_020a2b10(sp40));
    func_02016c74(sp40);
    if (temp_r5 != 0) {
        func_020abcc4(sp38, &data_021ec67c);
        func_020a3818(sp7C, (s32) ((M2C_UNK *) ((s8 *) &data_ov042_02225ab0 + (0xC * M2C_FIELD(arg0, s32 *, 0x54)))));
        func_020a6d30(sp38, sp7C, 0, 0);
        func_02016c74(sp38);
        func_020abcc4(sp30, &data_021ec67c);
        func_020b40d4(sp30, 0xB4);
        func_02016c74(sp30);
        func_020a3818(sp70, (s32) ((M2C_UNK *) ((s8 *) &data_ov042_02225abc + (0xC * M2C_FIELD(arg0, s32 *, 0x54)))));
        func_020abe24(&data_021ec67c, sp70, 1, 1);
    } else {
        func_020a3818(sp64, (s32) ((M2C_UNK *) ((s8 *) &data_ov042_02225abc + (0xC * M2C_FIELD(arg0, s32 *, 0x54)))));
        func_020abd84(&data_021ec67c, sp64, 1);
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020ad194(arg0 + 0x4C);
        func_020a7004(arg0 + 0x4C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020abcc4(sp28, arg0 + 0x4C);
        temp_r5_2 = (s32) (func_020a2b10(sp28));
        func_02016c74(sp28);
        if (temp_r5_2 != 0) {
            func_020a3818(sp58, (s32) ((M2C_UNK *) ((s8 *) &data_ov042_02225ad4 + (0xC * M2C_FIELD(arg0, s32 *, 0x54)))));
            func_020abe24(arg0 + 0x4C, sp58, 1, 1);
        } else {
            func_020a3818(sp4C, (s32) ((M2C_UNK *) ((s8 *) &data_ov042_02225ad4 + (0xC * M2C_FIELD(arg0, s32 *, 0x54)))));
            func_020abd84(arg0 + 0x4C, sp4C, 1);
        }
        func_020a6b2c(sp20, arg0 + 0x4C);
        func_020a7514(&data_021ec67c, sp20);
        func_020a6bcc(sp20);
        func_020a6b2c(sp18, &data_021ec67c);
        func_020a7514(arg0 + 0x4C, sp18);
        func_020a6bcc(sp18);
    }
}
}
