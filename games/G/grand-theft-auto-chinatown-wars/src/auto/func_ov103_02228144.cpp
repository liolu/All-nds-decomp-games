/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818(...);
void func_ov103_022284d0(...);
void func_ov103_02226e48(...);
void func_ov103_02227448(...);
void func_020b01b8(...);
void func_020b400c(...);
s32 func_ov103_022271b0(...);
void func_ov103_02227500(...);
void func_020a2660(...);
void func_ov103_02227a84(...);
void func_ov103_022279cc(...);
void func_ov103_02227b40(...);
void func_ov103_02227b4c(...);
void func_02016c74(...);
void func_02001c44(...);
void func_ov103_02228548(...);
void func_ov103_02222224(...);
void func_020a6b2c(...);
void func_02001970(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_ov103_02227298(...);
void func_01fff558(...);
void func_020a7790(...);
void func_02002a58(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222db28;
extern M2C_UNK data_ov103_0222db34;
extern M2C_UNK data_ov103_0222dc7c;
extern M2C_UNK data_ov103_0222dc88;
extern M2C_UNK data_ov103_0222dcdc;
extern M2C_UNK data_ov103_0222dce8;
extern M2C_UNK data_ov103_0222dd6c;
extern M2C_UNK data_ov103_0222de94;
extern M2C_UNK data_ov103_0222dea0;
extern M2C_UNK data_ov103_0222deb8;
extern M2C_UNK data_ov103_0222dec4;
extern M2C_UNK data_ov103_0222ded0;
extern M2C_UNK data_ov103_0222e448;

void func_ov103_02228144(s32 arg0) {
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 var_r5;

    func_020a3818(spD0, &data_ov103_0222de94);
    func_ov103_022284d0(arg0 + 0x3C, spD0);
    func_020a3818(spC4, &data_ov103_0222dea0);
    func_ov103_022284d0(arg0 + 0x3C, spC4);
    func_ov103_02226e48(sp68, arg0 + 0x34);
    func_020a3818(spB8, &data_ov103_0222dd6c);
    func_ov103_02227448(arg0 + 0x160C, sp68, spB8, 2, &data_ov103_0222dcdc);
    func_020b01b8(sp68);
    func_020b400c(sp60, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271b0(arg0 + 0x16F8, 0), arg0, sp60, 2, &data_ov103_0222dce8);
    func_020a2660(sp60);
    func_ov103_02227a84(func_ov103_022271b0(arg0 + 0x16F8, 0), 1, 0);
    func_020a3818(spAC, &data_ov103_0222ded0);
    func_ov103_022279cc(func_ov103_022271b0(arg0 + 0x16F8, 0), arg0 + 0x3C, spAC, 0, 1);
    func_ov103_02227b40(sp58, arg0 + 0x160C);
    func_ov103_02227b4c(func_ov103_022271b0(arg0 + 0x16F8, 0), sp58);
    func_02016c74(sp58);
    func_020b400c(sp50, arg0 + 0x2C);
    func_ov103_02227500(func_ov103_022271b0(arg0 + 0x16F8, 1), arg0, sp50, 2, &data_ov103_0222dce8);
    func_020a2660(sp50);
    func_ov103_02227a84(func_ov103_022271b0(arg0 + 0x16F8, 1), 0, 0);
    func_ov103_02227b40(sp48, arg0 + 0x160C);
    func_ov103_02227b4c(func_ov103_022271b0(arg0 + 0x16F8, 1), sp48);
    func_02016c74(sp48);
    func_020b400c(sp40, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271b0(arg0 + 0x16F8, 2), arg0, sp40, 2, &data_ov103_0222dce8);
    func_020a2660(sp40);
    func_ov103_02227a84(func_ov103_022271b0(arg0 + 0x16F8, 2), 0, 0);
    func_020a3818(spA0, &data_ov103_0222dec4);
    func_ov103_022279cc(func_ov103_022271b0(arg0 + 0x16F8, 2), arg0 + 0x3C, spA0, 0, 0);
    func_ov103_02227b40(sp38, arg0 + 0x160C);
    func_ov103_02227b4c(func_ov103_022271b0(arg0 + 0x16F8, 2), sp38);
    func_02016c74(sp38);
    func_020b400c(sp30, arg0 + 0x2C);
    func_ov103_02227500(func_ov103_022271b0(arg0 + 0x16F8, 3), arg0, sp30, 2, &data_ov103_0222dce8);
    func_020a2660(sp30);
    func_ov103_02227a84(func_ov103_022271b0(arg0 + 0x16F8, 3), 0, 0);
    func_ov103_02227b40(sp28, arg0 + 0x160C);
    func_ov103_02227b4c(func_ov103_022271b0(arg0 + 0x16F8, 3), sp28);
    func_02016c74(sp28);
    func_020b400c(sp20, &data_021ec67c);
    func_ov103_02227500(func_ov103_022271b0(arg0 + 0x16F8, 4), arg0, sp20, 2, &data_ov103_0222dcdc);
    func_020a2660(sp20);
    func_02001c44(sp94);
    func_ov103_022279cc(func_ov103_022271b0(arg0 + 0x16F8, 4), arg0 + 0x3C, sp94, 0, 0);
    func_020a3818(sp88, &data_ov103_0222deb8);
    func_ov103_022279cc(func_ov103_022271b0(arg0 + 0x16F8, 4), arg0 + 0x3C, sp88, 0, 0);
    func_ov103_02227a84(func_ov103_022271b0(arg0 + 0x16F8, 4), 1, 1);
    func_ov103_02228548(func_ov103_022271b0(arg0 + 0x16F8, 4), &data_ov103_0222dc7c, 0xB4);
    func_020b400c(sp18, arg0 + 0x2C);
    func_ov103_02227500(func_ov103_022271b0(arg0 + 0x16F8, 5), arg0, sp18, 2, &data_ov103_0222dcdc);
    func_020a2660(sp18);
    func_ov103_02227a84(func_ov103_022271b0(arg0 + 0x16F8, 5), 1, 1);
    func_ov103_02228548(func_ov103_022271b0(arg0 + 0x16F8, 5), &data_ov103_0222dc88, 0);
    func_020a3818(sp70, &data_ov103_0222db34);
    func_020a3818(sp7C, &data_ov103_0222db28);
    func_ov103_02222224(arg0 + 0xDF8, sp7C, sp70);
    func_020a6b2c(sp10, &data_021ec67c);
    func_02001970(spC, 0x1000);
    if (func_020aa5f0(arg0 + 0xDF8, sp10, spC) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_020a6bcc(sp10);
    if (var_r5 != 0) {
        func_ov103_02227298(arg0);
        return;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov103_0222e448));
    func_020a7790(&data_021ec67c, arg0 + 0xDF8, sp4);
    func_02002a58(sp4);
}
}
