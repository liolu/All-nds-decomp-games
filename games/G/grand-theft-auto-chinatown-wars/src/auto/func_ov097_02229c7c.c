/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a3818();
s32 func_020be358();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
s32 func_ov097_02229eb8();
void func_ov097_0222a300();
void func_ov097_0222a328();
void func_020b400c();
void func_ov097_0222a39c();
void func_020b7848();
void func_ov097_0222a3ec();
void func_020a2a74();
void func_020a2660();
void func_01fff558();
void func_ov097_022298d4();
void func_02002a58();
void func_020a6d30();
void func_020a6b2c();
void func_020a7514();
void func_020a6bcc();
void func_020b7d30();
void func_020b83e0();
void func_02001970();
void func_020a7628();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_0222f2e8;
extern M2C_UNK data_ov097_0222f534;
extern M2C_UNK data_ov097_0222f540;
extern M2C_UNK data_ov097_02230580;
extern M2C_UNK data_ov097_02230588;
extern M2C_UNK data_ov097_02230590;
extern M2C_UNK data_ov097_02230598;

void func_ov097_02229c7c(s32 arg0) {
    struct {
        s32 w[3];
    } sp78;
    struct {
        s32 w[3];
    } sp6C;
    struct {
        s32 w[1];
    } sp68;
    struct {
        s32 w[2];
    } sp60;
    struct {
        s32 w[2];
    } sp58;
    struct {
        s32 w[1];
    } sp54;
    struct {
        s32 w[2];
    } sp4C;
    struct {
        s32 w[2];
    } sp44;
    struct {
        s32 w[2];
    } sp3C;
    struct {
        s32 w[2];
    } sp34;
    struct {
        s32 w[1];
    } sp30;
    struct {
        s32 w[1];
    } sp2C;
    struct {
        s32 w[2];
    } sp24;
    struct {
        s32 w[2];
    } sp1C;
    struct {
        s32 w[1];
    } sp18;
    struct {
        s32 w[2];
    } sp10;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r6;

    func_02002008(&sp68, 0xA);
    func_020a3818(&sp78, &data_ov097_0222f540);
    if (func_020be358(&data_021ebfe9, &sp78, &sp68, 0) == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_020bcfa0(&sp60, &data_021ebfe9, arg0 + 0x24D4, 0, 1, 0);
    func_020b785c(arg0 + 0x2524, &sp60);
    func_02016c74(&sp60);
    temp_r7 = *((M2C_UNK *) ((s8 *) &data_ov097_0222f2e8 + (var_r6 * 4)));
    temp_r4 = var_r6 * 0xC;
    func_ov097_0222a300(arg0 + 0x1A3C,
                        func_ov097_02229eb8(arg0 + 0x1A3C, 0x13, (s8 *) &data_ov097_0222f534 + temp_r4, temp_r7, 1), 0xD, -1,
                        0x28, 0x32, 0x19, 0);
    temp_r0 = func_ov097_02229eb8(arg0 + 0x1A3C, 0x13, (s8 *) &data_ov097_0222f534 + temp_r4, temp_r7, 1);
    func_ov097_0222a300(arg0 + 0x1A3C, temp_r0, 8, -1, 0x23, 0x28, 0x23, 0);
    func_ov097_0222a328(arg0 + 0x1A3C, temp_r0);
    func_020b400c(&sp58, &data_021ec67c);
    func_ov097_0222a39c(&sp54, arg0 + 0x2518);
    func_020b7848(&sp4C, arg0 + 0x2524);
    func_ov097_0222a3ec(arg0 + 0x1A3C, &sp58, &sp54, &sp4C, 1, 1);
    func_02016c74(&sp4C);
    func_020a2a74(&sp54);
    func_020a2660(&sp58);
    func_01fff558(&sp44, arg0, *(PAIR8 *) (&data_ov097_02230598));
    func_ov097_022298d4(arg0 + 0x1A3C, &sp44);
    func_02002a58(&sp44);
    func_020a3818(&sp6C, (s8 *) &data_ov097_0222f534 + temp_r4);
    func_020a6d30(arg0 + 0x2524, &sp6C, 0, 0);
    func_020a6b2c(&sp3C, &data_021ec67c);
    func_020a7514(arg0 + 0x2524, &sp3C);
    func_020a6bcc(&sp3C);
    func_020b7d30(arg0 + 0x2524, 0x78);
    func_020b400c(&sp34, &data_021ec67c);
    func_02002008(&sp2C, 1);
    func_02002008(&sp30, 0x28);
    func_020b83e0(arg0 + 0x2524, &sp34, 0, 0, 0x10, &sp30, &sp2C);
    func_020a2660(&sp34);
    func_01fff558(&sp24, arg0, *(PAIR8 *) (&data_ov097_02230590));
    func_ov097_022298d4(arg0 + 0x1398, &sp24);
    func_02002a58(&sp24);
    func_01fff558(&sp1C, arg0, *(PAIR8 *) (&data_ov097_02230588));
    func_ov097_022298d4(arg0 + 0x1A3C, &sp1C);
    func_02002a58(&sp1C);
    func_01fff558(&sp10, arg0, *(PAIR8 *) (&data_ov097_02230580));
    func_02001970(&sp18, 0x14000);
    func_020a7628(arg0 + 0x2524, &data_021ec67c, &sp18, &sp10);
    func_02002a58(&sp10);
}
