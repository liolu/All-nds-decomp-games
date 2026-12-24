/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1650();              /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020c00b4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02224da0;
extern M2C_UNK data_ov052_02224de8;
extern M2C_UNK data_ov052_02224e24;
extern M2C_UNK data_ov052_02224e30;
extern M2C_UNK data_ov052_02224e54;
extern M2C_UNK data_ov052_02224e60;
extern M2C_UNK data_ov052_02224e90;

void func_ov052_02221e90(s32 arg0) {
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp44[1];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_02002008(sp44, 3);
    func_020a3818(spCC, &data_ov052_02224da0);
    func_020a1694(arg0 + 0xE0, spCC, sp44);
    func_020a1650(sp3C, arg0 + 0xE0);
    func_020a3818(spC0, &data_ov052_02224e90);
    func_020c00b4(&data_021ebfe9, sp3C, spC0, 0xF);
    func_020a17c8(sp3C);
    func_02002008(sp38, 3);
    func_020a3818(spB4, &data_ov052_02224de8);
    func_020a1694(arg0 + 0xE0, spB4, sp38);
    func_020a1650(sp30, arg0 + 0xE0);
    func_020a3818(spA8, &data_ov052_02224e90);
    func_020c00b4(&data_021ebfe9, sp30, spA8, 0xF);
    func_020a17c8(sp30);
    func_02002008(sp2C, 5);
    func_020a3818(sp9C, &data_ov052_02224e24);
    func_020a1694(arg0 + 0xE0, sp9C, sp2C);
    func_020a1650(sp24, arg0 + 0xE0);
    func_020a3818(sp90, &data_ov052_02224e90);
    func_020c00b4(&data_021ebfe9, sp24, sp90, 0xF);
    func_020a17c8(sp24);
    func_02002008(sp20, 5);
    func_020a3818(sp84, &data_ov052_02224e30);
    func_020a1694(arg0 + 0xE0, sp84, sp20);
    func_020a1650(sp18, arg0 + 0xE0);
    func_020a3818(sp78, &data_ov052_02224e90);
    func_020c00b4(&data_021ebfe9, sp18, sp78, 0xF);
    func_020a17c8(sp18);
    func_02002008(sp14, 3);
    func_020a3818(sp6C, &data_ov052_02224e54);
    func_020a1694(arg0 + 0xE0, sp6C, sp14);
    func_020a1650(spC, arg0 + 0xE0);
    func_020a3818(sp60, &data_ov052_02224e90);
    func_020c00b4(&data_021ebfe9, spC, sp60, 0xF);
    func_020a17c8(spC);
    func_02002008(sp8, 3);
    func_020a3818(sp54, &data_ov052_02224e60);
    func_020a1694(arg0 + 0xE0, sp54, sp8);
    func_020a1650(sp0, arg0 + 0xE0);
    func_020a3818(sp48, &data_ov052_02224e90);
    func_020c00b4(&data_021ebfe9, sp0, sp48, 0xF);
    func_020a17c8(sp0);
}
