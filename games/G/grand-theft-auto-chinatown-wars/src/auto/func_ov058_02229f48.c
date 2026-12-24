/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34();
M2C_UNK func_02001c54();
M2C_UNK func_02002008();
M2C_UNK func_02016c68();
M2C_UNK func_020a6b2c();
M2C_UNK func_020a6bcc();
M2C_UNK func_020a6fc0();
M2C_UNK func_020a7004();
M2C_UNK func_020a7298();
M2C_UNK func_020abc28();
M2C_UNK func_020abca4();
M2C_UNK func_020abffc();
M2C_UNK func_020bceb8();
s32 func_ov058_02225820();
M2C_UNK func_ov058_0222a160();
s32 func_ov058_0222a17c();
extern M2C_UNK data_021ebfe9;
void func_ov058_02229f48(s32 arg0)
{
  s32 spB8[6];
  s32 spA0[6];
  s32 sp94[3];
  s32 *new_var;
  s32 sp88[3];
  s32 sp7C[3];
  s32 sp70[3];
  s32 sp68[2];
  s32 sp60[2];
  s32 sp5C[1];
  s32 sp58[1];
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
  s32 sp20[2];
  s32 sp1C;
  s32 sp18;
  s32 temp_r4;
  s32 temp_r4_2;
  s32 temp_r6;
  s32 temp_r6_2;
  s32 temp_r6_3;
  s32 var_r5;
  s32 var_r5_2;
  temp_r4 = (sp18 = arg0);
  var_r5 = 0;
  temp_r6 = arg0 + 0xF0;
  temp_r4 = temp_r4 + 0xE0;
  do
  {
    func_020bceb8(sp68, &data_021ebfe9, 8, 0);
    func_020abc28(func_ov058_02225820(temp_r4, var_r5), sp68);
    func_02016c68(sp68);
    func_020abffc(func_ov058_02225820(temp_r4, var_r5), 0xD, -1, 0);
    func_020a7298(func_ov058_02225820(temp_r4, var_r5), 0);
    func_020abca4(func_ov058_02225820(temp_r4, var_r5), 0xFF);
    func_020bceb8(sp60, &data_021ebfe9, 8, 0);
    func_020abc28(func_ov058_02225820(temp_r6, var_r5), sp60);
    func_02016c68(sp60);
    func_020a7004(func_ov058_02225820(temp_r6, var_r5), 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a7298(func_ov058_02225820(temp_r6, var_r5), 0);
    var_r5 += 1;
  }
  while (var_r5 < 2);
  func_ov058_0222a160(spB8);
  func_02002008(sp54, -2);
  func_02002008(sp58, -1);
  func_02002008(sp5C, 1);
  func_02001c34(sp94, sp5C, sp58, sp54);
  func_02001c54(func_ov058_0222a17c(spB8, 0), sp94);
  func_02002008(sp48, -2);
  func_02002008(sp4C, -1);
  func_02002008(sp50, -1);
  func_02001c34(sp88, sp50, sp4C, sp48);
  func_02001c54(func_ov058_0222a17c(spB8, 1), sp88);
  func_ov058_0222a160(spA0);
  func_02002008(sp3C, -0xF);
  func_02002008(sp40, 0x1E);
  func_02002008(sp44, 1);
  func_02001c34(sp7C, sp44, sp40, sp3C);
  func_02001c54(func_ov058_0222a17c(spA0, 0), sp7C);
  func_02002008(sp30, -0xF);
  func_02002008(sp34, 0x1E);
  func_02002008(sp38, -1);
  func_02001c34(sp70, sp38, sp34, new_var = sp30);
  func_02001c54(func_ov058_0222a17c(spA0, 1), sp70);
  sp1C = sp18;
  sp1C = sp18 + 0xE0;
  var_r5_2 = 0;
  temp_r4_2 = sp18;
  temp_r4_2 = temp_r4_2 + 0xD0;
  sp18 += 0xF0;
  do
  {
    func_020a6b2c(sp28, temp_r4_2);
    temp_r6_2 = func_ov058_02225820(sp1C, var_r5_2);
    func_020a6fc0(temp_r6_2, sp28, func_ov058_0222a17c(spB8, var_r5_2), 1);
    func_020a6bcc(sp28);
    func_020a6b2c(sp20, temp_r4_2);
    temp_r6_3 = func_ov058_02225820(sp18, var_r5_2);
    func_020a6fc0(temp_r6_3, sp20, func_ov058_0222a17c(spA0, var_r5_2), 1);
    func_020a6bcc(sp20);
    var_r5_2 += 1;
  }
  while (var_r5_2 < 2);
}

