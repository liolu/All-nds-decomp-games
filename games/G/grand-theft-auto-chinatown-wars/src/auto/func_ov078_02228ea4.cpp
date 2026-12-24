/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);
M2C_UNK func_02001970(...);
M2C_UNK func_02002008(...);
M2C_UNK func_02002a58(...);
M2C_UNK func_020a3818(...);
M2C_UNK func_020a7674(...);
s32 func_020b780c(...);
M2C_UNK func_020b7d30(...);
M2C_UNK func_020b7f50(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222ff70;
extern M2C_UNK data_ov078_0222ff94;
extern M2C_UNK data_ov078_0223024c;
extern M2C_UNK data_ov078_02230258;
extern M2C_UNK data_ov078_02230684;
extern M2C_UNK data_ov078_02230690;
extern M2C_UNK data_ov078_02231410;
extern M2C_UNK data_ov078_02231418;
extern M2C_UNK data_ov078_02231420;
extern M2C_UNK data_ov078_02231428;
extern M2C_UNK data_ov078_02231430;
extern M2C_UNK data_ov078_02231438;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov078_02228ea4(s32 arg0) {
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp4C[2];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC;
    s32 var_r4;
    M2C_UNK *var_r5;
    s32 var_r6;

    var_r5 = (M2C_UNK *) (&data_ov078_02230684);
    spC    = (s32) (arg0);
    var_r6 = (s32) (0);
    var_r4 = (s32) (arg0 + 0xFC);
    do {
        func_020b7d30(var_r4, func_020b780c(0x32));
        func_02002008(sp58, 1);
        func_02002008(sp5C, 0x28);
        func_020a3818(spA8, var_r5);
        func_020b7f50(var_r4, spA8, 0, 1, 0x21, sp5C, sp58);
        var_r6 += 1;
        var_r4 += 8;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r6 < 2);
    func_01fff558(sp4C, spC, *(PAIR8 *) (&data_ov078_02231438));
    func_020a3818(sp9C, &data_ov078_0222ff70);
    func_02001970(sp54, 0x800);
    func_020a7674(spC + 0x3C, sp9C, sp54, sp4C);
    func_02002a58(sp4C);
    func_01fff558(sp40, spC, *(PAIR8 *) (&data_ov078_02231430));
    func_020a3818(sp90, &data_ov078_0222ff94);
    func_02001970(sp48, 0x800);
    func_020a7674(&data_021ec67c, sp90, sp48, sp40);
    func_02002a58(sp40);
    func_01fff558(sp34, spC, *(PAIR8 *) (&data_ov078_02231428));
    func_020a3818(sp84, &data_ov078_0223024c);
    func_02001970(sp3C, 0x800);
    func_020a7674(spC + 0x4C, sp84, sp3C, sp34);
    func_02002a58(sp34);
    func_01fff558(sp28, spC, *(PAIR8 *) (&data_ov078_02231420));
    func_020a3818(sp78, &data_ov078_02230258);
    func_02001970(sp30, 0x800);
    func_020a7674(spC + 0x54, sp78, sp30, sp28);
    func_02002a58(sp28);
    func_01fff558(sp1C, spC, *(PAIR8 *) (&data_ov078_02231418));
    func_020a3818(sp6C, &data_ov078_02230684);
    func_02001970(sp24, 0x7800);
    func_020a7674(spC + 0xFC, sp6C, sp24, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp10, spC, *(PAIR8 *) (&data_ov078_02231410));
    func_020a3818(sp60, &data_ov078_02230690);
    func_02001970(sp18, 0x7800);
    func_020a7674(spC + 0x104, sp60, sp18, sp10);
    func_02002a58(sp10);
}
}
