/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
void func_020bde74(...);
s32 func_020a74d8(...);
void func_020abffc(...);
void func_020ad0b8(...);
void func_020a7004(...);
void func_020a723c(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020a3818(...);
void func_020abd84(...);
void func_02002008(...);
void func_020a6cf8(...);
void func_020a1694(...);
void func_020a17e8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7cc0(...);
s32 func_ov044_022228f4(...);
void func_020bceb8(...);
s32 func_ov044_022227d8(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020abdb8(...);
void func_020abf54(...);
void func_020ac40c(...);
void func_020a7298(...);
void func_ov044_02222e24(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_02225220;
extern M2C_UNK data_ov044_02225268;
extern s32 data_ov044_022252b0;
extern M2C_UNK data_ov044_022252d8;
extern M2C_UNK data_ov044_022252f0;

void func_ov044_02222bb4(s32 arg0) {
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp18;
    M2C_UNK *var_r7;
    s32 *var_r6;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r5;

    sp18 = (s32) (arg0);
    func_020a2e2c(1, 0);
    func_020bde74(&data_021ebfe9, 0xC8, 0);
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        if ((s32) M2C_FIELD(sp18, s32 *, 0x8C) >= 1) {
            func_020abffc(sp18 + 0x4C, 8, -1, 0);
        }
        func_020ad0b8(sp18 + 0x4C, 0x3A, 0x3A);
        func_020a7004(sp18 + 0x4C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a723c(sp18 + 0x4C, 1);
        func_020a6b2c(sp50, sp18 + 0x4C);
        func_020a7514(&data_021ec67c, sp50);
        func_020a6bcc(sp50);
        func_020a6b2c(sp48, &data_021ec67c);
        func_020a7514(sp18 + 0x4C, sp48);
        func_020a6bcc(sp48);
    }
    temp_r3 = (s32) (M2C_FIELD(sp18, s32 *, 0x8C));
    if (temp_r3 < 1) {

    } else {
        func_020a3818(sp88, (s32) ((M2C_UNK *) ((s8 *) &data_ov044_022252d8 + (0xC * temp_r3))));
        func_020abd84(&data_021ec67c, sp88, 1);
        func_02002008(sp44, 0x64);
        func_020a6cf8(sp7C, &data_021ec67c);
        func_020a1694(sp18 + 0x44, sp7C, sp44);
        func_020a17e8(sp18 + 0x44, 1, 1, 0, 0, 0);
        func_020bcfa0(sp3C, &data_021ebfe9, sp18 + 0x54, 0, 1, 0);
        func_020b785c(sp18 + 0x5C, sp3C);
        func_02016c74(sp3C);
        func_020a3818(sp70, &data_ov044_02225220);
        func_020a6d30(sp18 + 0x5C, sp70, 0, 0);
        func_020b40d4(sp18 + 0x5C, 0x11D);
        func_020b7cc0(sp18 + 0x5C, 0x64);
        var_r5 = (s32) (0);
        if (func_ov044_022228f4(sp18 + 0x64) > 0) {
            var_r7  = (M2C_UNK *) (&data_ov044_022252f0);
            var_r6  = (s32 *) (&data_ov044_022252b0);
            temp_r4 = (s32) (sp18 + 0x64);
            do {
                func_020bceb8(sp34, &data_021ebfe9, 1, 0);
                func_020abc28(func_ov044_022227d8(temp_r4, var_r5), sp34);
                func_02016c68(sp34);
                func_020a3818(sp64, var_r7);
                func_020abd84(func_ov044_022227d8(temp_r4, var_r5), sp64, 1);
                func_020abdb8(func_ov044_022227d8(temp_r4, var_r5), *var_r6);
                func_020abf54(func_ov044_022227d8(temp_r4, var_r5), 0xC8);
                func_020ac40c(func_ov044_022227d8(temp_r4, var_r5), 0);
                var_r7 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r7 + 0xC));
                var_r6 = (s32 *) ((s32 *) ((s8 *) var_r6 + 4));
                var_r5 += 1;
            } while (var_r5 < func_ov044_022228f4(temp_r4));
        }
        func_020bceb8(sp2C, &data_021ebfe9, 1, 0);
        func_020abc28(sp18 + 0x84, sp2C);
        func_02016c68(sp2C);
        func_020a3818(sp58, &data_ov044_02225268);
        func_020abd84(sp18 + 0x84, sp58, 1);
        func_020a7298(sp18 + 0x84, 0);
        func_020ac40c(sp18 + 0x84, 0);
        func_020a6b2c(sp24, sp18 + 0x4C);
        func_020a7514(&data_021ec67c, sp24);
        func_020a6bcc(sp24);
        func_020a6b2c(sp1C, &data_021ec67c);
        func_020a7514(sp18 + 0x4C, sp1C);
        func_020a6bcc(sp1C);
    }
    if (M2C_FIELD(sp18, s32 *, 0x8C) == 0) {
        func_ov044_02222e24(sp18);
    }
}
}
