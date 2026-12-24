/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
M2C_UNK func_020a3818();
M2C_UNK func_020a7004();
M2C_UNK func_020a8364();
M2C_UNK func_020a8454();
M2C_UNK func_020a854c();
M2C_UNK func_020b01b8();
M2C_UNK func_020b7cc0();
M2C_UNK func_020bde58();
M2C_UNK func_ov058_02227548();
M2C_UNK func_ov058_0222757c();
M2C_UNK func_ov058_02227588();
s32 func_ov058_022275d8();
M2C_UNK func_ov058_022275e4();
s32 func_ov058_022275ec();
M2C_UNK func_ov058_022275f4();
M2C_UNK func_ov058_02227610();
s32 func_ov058_02227f24();
s32 func_ov058_02227f48();
M2C_UNK func_ov058_02227f54();
M2C_UNK func_ov058_02227f60();
M2C_UNK func_ov058_02227f7c();
M2C_UNK func_ov058_02227fdc();
M2C_UNK func_ov058_02228018();
M2C_UNK func_ov058_0222869c();
M2C_UNK func_ov058_022286e0();
M2C_UNK func_ov058_02228728();
M2C_UNK func_ov058_02228750();
M2C_UNK func_ov058_022287b0();
M2C_UNK func_ov058_02228828();
M2C_UNK func_ov058_0222b00c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern s32 data_ov058_0222d398;
extern s32 data_ov058_0222d3b0;
extern M2C_UNK data_ov058_0222d554;
extern M2C_UNK data_ov058_0222d59c;
extern M2C_UNK data_ov058_0222d688;
extern M2C_UNK data_ov058_0222d6d8;
void func_ov058_02227cd0(s32 arg0) {
    s32 sp58[3];
    s32 *var_r7;
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20;
    M2C_UNK *sp1C;
    M2C_UNK *sp18;
    s32 *var_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    func_020a8454(&data_021ec7a8);
    func_020bde58(&data_021ebfe9, 0x64, 0);
    var_r4 = 0;
    do {
        func_ov058_0222757c(0x1D00 + arg0, var_r4);
        func_ov058_02227588();
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = 0;
    do {
        func_ov058_02227548(arg0 + 0x2344, var_r4_2);
        func_ov058_02227588();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    var_r4_3 = 0;
    do {
        func_ov058_022275ec(0x316C + arg0, var_r4_3);
        if (func_ov058_02227f24() != 0) {
            func_ov058_022275ec(arg0 + 0x316C, var_r4_3);
            if (func_ov058_02227f48() != 0) {
                func_ov058_02227f54(sp44, func_ov058_022275ec(arg0 + 0x316C, var_r4_3));
                func_020b7cc0(sp44, 1);
                func_02016c74(sp44);
            }
            func_ov058_02227f54(sp3C, func_ov058_022275ec(arg0 + 0x316C, var_r4_3));
            func_020a7004(sp3C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
            func_02016c74(sp3C);
        }
        func_ov058_022275ec(arg0 + 0x316C, var_r4_3);
        func_ov058_02227f60();
        func_ov058_022275ec(arg0 + 0x316C, var_r4_3);
        func_ov058_022275e4();
        func_ov058_022275ec(arg0 + 0x316C, var_r4_3);
        func_ov058_022275f4();
        func_ov058_022275ec(arg0 + 0x316C, var_r4_3);
        func_ov058_02227610();
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    func_ov058_0222b00c(arg0);
    func_ov058_02227f7c(0x3430 + arg0);
    func_020a854c(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 1, 1, 1, 1);
    var_r7   = &data_ov058_0222d3b0;
    sp1C     = &data_ov058_0222d59c;
    var_r6   = &data_ov058_0222d398;
    sp18     = &data_ov058_0222d554;
    var_r4_4 = 0;
    sp20     = arg0 + 0x1068;
    do {
        func_020a3818(sp58, sp1C);
        func_ov058_02227fdc(func_ov058_022275d8(arg0 + 0x2B1C, var_r4_4), sp58, *var_r7, 1, 8, 0x32, sp20, 1);
        func_ov058_022275d8(arg0 + 0x2B1C, var_r4_4);
        func_ov058_02228018();
        func_ov058_022275d8(arg0 + 0x2B1C, var_r4_4);
        func_ov058_0222869c();
        func_ov058_022286e0(sp34, arg0 + 0x106C);
        func_020a3818(sp4C, sp18);
        func_ov058_02228728(func_ov058_022275d8(arg0 + 0x2B1C, var_r4_4), sp34, sp4C, *var_r6, 0xFF);
        func_020b01b8(sp34);
        func_ov058_022275d8(arg0 + 0x2B1C, var_r4_4);
        func_ov058_02228750();
        var_r4_4 += 1;
        sp1C   = (M2C_UNK *) (((s8 *) sp1C) + 0xC);
        var_r7 = (s32 *) (((s8 *) var_r7) + 4);
        var_r6 = (s32 *) (((s8 *) var_r6) + 4);
        sp18   = (M2C_UNK *) (((s8 *) sp18) + 0xC);
    } while (var_r4_4 < 6);
    func_ov058_022287b0(arg0 + 0x40);
    func_01fff558(sp2C, arg0, *((PAIR8 *) (&data_ov058_0222d6d8)));
    func_01fff558(sp24, arg0, *((PAIR8 *) (&data_ov058_0222d688)));
    func_ov058_02228828(arg0 + 0x40, sp2C, sp24);
    func_02002a58(sp24);
    func_02002a58(sp2C);
}
