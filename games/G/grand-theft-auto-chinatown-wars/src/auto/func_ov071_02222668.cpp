/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_01fff558(...);
M2C_UNK func_02002008(...);
M2C_UNK func_02002a58(...);
M2C_UNK func_020a1694(...);
M2C_UNK func_020a3818(...);
s32 func_020a74d8(...);
M2C_UNK func_020a7628(...);
M2C_UNK func_020a7674(...);
M2C_UNK func_020a7698(...);
M2C_UNK func_020b61e8(...);
M2C_UNK func_020b79dc(...);
M2C_UNK func_020b7bc4(...);
M2C_UNK func_020b7d30(...);
M2C_UNK func_020b7f50(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225ec8;
extern M2C_UNK data_ov071_02226098;
extern M2C_UNK data_ov071_02226b60;
extern M2C_UNK data_ov071_02226b68;
extern M2C_UNK data_ov071_02226b70;
extern M2C_UNK data_ov071_02226b78;

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov071_02222668(s8 *arg0) {
    M2C_UNK saved_reg_r5;
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 var_r5;
    u32 temp_r0;

    var_r5 = (s32) (saved_reg_r5);
    if (func_020a74d8(arg0 + 0x24) == 0) {
        return;
    }
    temp_r0 = (u32) (*((M2C_UNK *) ((s8 *) &data_ov071_02225ec8 + (M2C_FIELD(arg0, s32 *, 0x4C) * 4))));
    switch (temp_r0) {
        case 1:
            func_02002008(sp50, 2);
            func_02002008(sp54, 0x14);
            func_020a3818(spAC, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020b7f50(arg0 + 0x24, spAC, 1, 0, 0x20004221, sp54, sp50);
            func_020b7d30(arg0 + 0x24, 0x14);
            var_r5 = (s32) (0x14);
            break;
        case 2:
            func_02002008(sp48, 2);
            func_02002008(sp4C, 0x14);
            func_020a3818(spA0, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020b7f50(arg0 + 0x24, spA0, 1, 0, 0x20004221, sp4C, sp48);
            func_020b7d30(arg0 + 0x24, 6);
            var_r5 = (s32) (0x14);
            break;
        case 0:
            func_02002008(sp44, 0x14);
            func_020a3818(sp94, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020a1694(arg0 + 0x44, sp94, sp44);
            func_02002008(sp3C, 2);
            func_02002008(sp40, 0x14);
            func_020a3818(sp88, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020b7f50(arg0 + 0x24, sp88, 1, 0, 0x20004221, sp40, sp3C);
            func_020b7d30(arg0 + 0x24, 0x39);
            var_r5 = (s32) (0x14);
            break;
        case 3:
            func_02002008(sp34, 1);
            func_02002008(sp38, 0x28);
            func_020a3818(sp7C, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020b7f50(arg0 + 0x24, sp7C, 1, 0, 0x20000021, sp38, sp34);
            func_020b7d30(arg0 + 0x24, 0x14);
            var_r5 = (s32) (0xA);
            break;
        case 4:
            func_02002008(sp34, 1);
            func_02002008(sp38, 0x28);
            func_020a3818(sp70, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020b7f50(arg0 + 0x24, sp70, 1, 0, 0x20000021, sp38, sp34);
            func_020b7d30(arg0 + 0x24, 6);
            var_r5 = (s32) (0xA);
            break;
        case 5:
            func_02002008(sp34, 1);
            func_02002008(sp38, 0x28);
            func_020a3818(sp64, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
            func_020b7f50(arg0 + 0x24, sp64, 1, 0, 0x20000021, sp38, sp34);
            func_020b7d30(arg0 + 0x24, 0x39);
            var_r5 = (s32) (0xA);
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0x38) {
        func_020b7d30(arg0 + 0x24, 0x28);
        func_020b7bc4(arg0 + 0x24, 0);
        func_020b79dc(arg0 + 0x24, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0x3B) {
        func_020b7bc4(arg0 + 0x24, 1);
        func_020b79dc(arg0 + 0x24, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x60) == 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov071_02226b78));
        func_02002008(sp30, 0x3C);
        func_020a7628(&data_021ec67c, arg0 + 0x24, sp30, sp28);
        func_02002a58(sp28);
        func_020b7d30(arg0 + 0x24, 0xA);
    }
    func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov071_02226b70));
    func_02002008(sp24, var_r5);
    func_020a3818(sp58, (M2C_UNK *) ((s8 *) &data_ov071_02226098 + (0xC * M2C_FIELD(arg0, s32 *, 0x4C))));
    func_020a7674(arg0 + 0x24, sp58, sp24, sp1C);
    func_02002a58(sp1C);
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov071_02226b68));
    func_020a7698(arg0 + 0x24, sp14);
    func_02002a58(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov071_02226b60));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
}
}
