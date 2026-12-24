/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0();
M2C_UNK func_02001c34();
M2C_UNK func_02002008();
M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
M2C_UNK func_02016cf4();
M2C_UNK func_020a3818();
M2C_UNK func_020a68dc();
M2C_UNK func_020a6a70();
M2C_UNK func_020a6b2c();
M2C_UNK func_020a6bcc();
M2C_UNK func_020a6d30();
M2C_UNK func_020a6fc0();
M2C_UNK func_020a719c();
M2C_UNK func_020abc28();
M2C_UNK func_020acb28();
M2C_UNK func_020ad0b8();
M2C_UNK func_020b40d4();
M2C_UNK func_020b7848();
M2C_UNK func_020b785c();
M2C_UNK func_020b7dd0();
M2C_UNK func_020b7dec();
M2C_UNK func_020b8824();
M2C_UNK func_020bcec4();
M2C_UNK func_020bcfa0();
M2C_UNK func_020bd22c();
extern M2C_UNK data_021ebfe9;
extern s32 data_ov078_0222ff40;
extern M2C_UNK data_ov078_022303b8;
void func_ov078_02229f9c(s32 arg0)
{
  s32 sp9C[3];
  s32 sp90[3];
  s32 sp84[3];
  s32 sp78[3];
  s32 sp6C[3];
  s32 sp64[2];
  s32 sp5C[2];
  s32 sp58[1];
  s32 sp54[1];
  s32 sp50[1];
  s32 sp48[2];
  s32 sp44[1];
  s32 sp40[1];
  s32 sp3C[1];
  s32 sp34[2];
  s32 sp2C[2];
  s32 sp24[2];
  s32 sp1C[2];
  s32 sp18;
  s32 sp14;
  s32 sp10;
  s32 spC;
  M2C_UNK *var_r6;
  s32 *var_r7;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 var_r4;
  s32 var_r4_2;
  s32 var_r5;
  s32 var_r5_2;
  s32 var_r6_2;
  spC = arg0;
  sp14 = 0;
  var_r4 = spC + 0x7C;
  sp18 = arg0;
  var_r6 = &data_ov078_022303b8;
  var_r7 = &data_ov078_0222ff40;
  var_r5 = spC + 0x94;
  sp10 = var_r4;
  sp18 = arg0 + 0xAC;
  loop_1:
  func_020bcfa0(sp64, &data_021ebfe9, sp18, 0, 1, 0);

  func_020b785c(var_r4, sp64);
  func_02016c74(sp64);
  func_020a3818(sp9C, var_r6);
  func_020a6d30(var_r4, sp9C, 0, 0);
  func_020b40d4(var_r4, *var_r7);
  func_020b8824(var_r4, 3);
  func_020a719c(var_r4, 1);
  func_020b7dd0(var_r4, 0);
  func_020bd22c(sp5C, &data_021ebfe9, 0x8F, 0);
  func_020a68dc(var_r5, sp5C);
  func_02016cf4(sp5C);
  func_020a719c(var_r5, 1);
  func_02002008(sp50, 2);
  func_02002008(sp54, 0);
  func_02002008(sp58, 0);
  func_02001c34(sp78, sp58, sp54, sp50);
  func_020a3818(sp84, var_r6);
  func_01ff91c0(sp90, sp84, sp78);
  func_020a6d30(var_r5, sp90, 0, 0);
  func_020a6b2c(sp48, sp10);
  func_02002008(sp3C, 2);
  func_02002008(sp40, 0);
  func_02002008(sp44, 0);
  func_02001c34(sp6C, sp44, sp40, sp3C);
  func_020a6fc0(var_r5, sp48, sp6C, 2);
  func_020a6bcc(sp48);
  func_020a6a70(var_r5, 0);
  var_r4 += 8;
  sp10 += 8;
  var_r6 = (M2C_UNK *) (((s8 *) var_r6) + 0xC);
  temp_r0 = sp14;
  temp_r0 = temp_r0 + 1;
  var_r7 = (s32 *) (((s8 *) var_r7) + 4);
  var_r5 += 8;
  sp14 = temp_r0;
  if (temp_r0 < 3)
  {
    goto loop_1;
  }
  var_r6_2 = 0;
  var_r4_2 = spC + 0x7C;
  var_r5_2 = spC + 0x64;
  do
  {
    func_020b7848(sp34, var_r4_2);
    func_020bcec4(sp2C, &data_021ebfe9, 0xE, sp34, 0, 0, 0);
    func_020abc28(var_r5_2, sp2C);
    func_02016c68(sp2C);
    func_02016c74(sp34);
    func_020ad0b8(var_r5_2, 3, 0);
    func_020acb28(var_r5_2, 1);
    var_r6_2 += 1;
    var_r4_2 += 8;
    var_r5_2 += 8;
  }
  while (var_r6_2 < 2);
  func_020b7848(sp24, spC + 0x8C);
  func_020bcec4(sp1C, &data_021ebfe9, 6, sp24, 0, 0, 4);
  func_020abc28(spC + 0x74, sp1C);
  func_02016c68(sp1C);
  func_02016c74(sp24);
  func_020acb28(spC + 0x74, 1);
  temp_r0_2 = spC + 0x8C;
  spC = temp_r0_2;
  func_020b7dec(temp_r0_2, 0);
}

