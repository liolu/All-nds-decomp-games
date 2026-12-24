/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct 
{
  s32 a;
  s32 b;
} PAIR8;
M2C_UNK func_02016c74();
M2C_UNK func_020a3818();
M2C_UNK func_020a6cf8();
M2C_UNK func_020af480();
M2C_UNK func_020b01b8();
s32 func_ov058_0222757c();
s32 func_ov058_022275ec();
M2C_UNK func_ov058_02227f54();
M2C_UNK func_ov058_022286e0();
M2C_UNK func_ov058_02228bb4();
M2C_UNK func_ov058_02228c14();
M2C_UNK func_ov058_02228e18();
M2C_UNK func_ov058_022291b0();
M2C_UNK func_ov058_022291e4();
M2C_UNK func_ov058_02229254();
M2C_UNK func_ov058_02229280();
M2C_UNK func_ov058_02229298();
M2C_UNK func_ov058_02229608();
M2C_UNK func_ov058_0222b0f0();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222d148;
extern M2C_UNK data_ov058_0222d154;
extern M2C_UNK data_ov058_0222d160;
extern M2C_UNK data_ov058_0222d16c;
extern M2C_UNK data_ov058_0222d178;
extern M2C_UNK data_ov058_0222d184;
extern M2C_UNK data_ov058_0222df40;
void func_ov058_022293b0(void *arg0)
{
  s32 spA4[3];
  s32 sp98[3];
  s32 sp8C[3];
  s32 sp80[3];
  s32 new_var;
  s32 sp74[3];
  s32 sp68[3];
  s32 sp5C[3];
  s32 sp50[3];
  s32 sp44[3];
  s32 sp3C[2];
  s32 sp34[2];
  s32 sp2C[2];
  s32 sp24[2];
  s32 sp20;
  s32 temp_r4;
  s32 temp_r4_2;
  s32 temp_r6;
  s32 var_r4;
  s32 var_r4_2;
  var_r4 = 0;
  sp20 = arg0 + 0x1068;
  do
  {
    func_ov058_0222b0f0(arg0);
    func_ov058_02227f54(sp3C, func_ov058_022275ec(arg0 + 0x316C, *((s32 *) (0x331C + ((s8 *) arg0)))));
    temp_r6 = func_ov058_0222757c(arg0 + 0x1D00, var_r4);
    func_020a6cf8(spA4, &data_021ec67c);
    func_ov058_02228bb4(temp_r6, spA4, 0, 1, 8, 0x28, 0x28, 0x23, sp3C, 0x96, arg0 + 0x1068, 0);
    func_02016c74(sp3C);
    func_ov058_0222757c(arg0 + 0x1D00, var_r4);
    func_ov058_02228c14();
    var_r4 += 1;
  }
  while (var_r4 < 4);
  func_ov058_022286e0(sp34, arg0 + 0x106C);
  func_020a3818(sp98, &data_ov058_0222d160);
  func_ov058_022291b0(func_ov058_0222757c(arg0 + 0x1D00, 0), sp34, sp98, 0x5A, 0xFF, 0x96);
  func_020b01b8(sp34);
  func_ov058_0222757c(arg0 + 0x1D00, 0);
  func_ov058_022291e4();
  func_020a3818(sp80, &data_ov058_0222d154);
  func_020a3818(sp8C, &data_ov058_0222d148);
  func_ov058_02229254(func_ov058_0222757c(arg0 + 0x1D00, 0), sp8C, sp80, 2);
  func_020a3818(sp74, &data_ov058_0222d154);
  func_ov058_02229280(func_ov058_0222757c(arg0 + 0x1D00, 1), sp74);
  new_var = func_ov058_0222757c(arg0 + 0x1D00, 0);
  temp_r4 = new_var;
  func_ov058_02229298(temp_r4, func_ov058_0222757c(arg0 + 0x1D00, 1), 1);
  func_ov058_022286e0(sp2C, arg0 + 0x106C);
  func_020a3818(sp68, &data_ov058_0222d184);
  func_ov058_022291b0(func_ov058_0222757c(arg0 + 0x1D00, 2), sp2C, sp68, 0x10E, 0xFF, 0x96);
  func_020b01b8(sp2C);
  func_ov058_0222757c(arg0 + 0x1D00, 2);
  func_ov058_022291e4();
  func_020a3818(sp50, &data_ov058_0222d178);
  func_020a3818(sp5C, &data_ov058_0222d16c);
  func_ov058_02229254(func_ov058_0222757c(arg0 + 0x1D00, 2), sp5C, sp50, 2);
  func_020a3818(sp44, &data_ov058_0222d178);
  func_ov058_02229280(func_ov058_0222757c(arg0 + 0x1D00, 3), sp44);
  temp_r4_2 = func_ov058_0222757c(arg0 + 0x1D00, 2);
  func_ov058_02229298(temp_r4_2, func_ov058_0222757c(arg0 + 0x1D00, 3), 1);
  var_r4_2 = 0;
  do
  {
    func_ov058_0222757c(arg0 + 0x1D00, var_r4_2);
    func_ov058_02228e18();
    var_r4_2 = var_r4_2 + 1;
  }
  while (var_r4_2 < 4);
  func_ov058_02227f54(sp24, func_ov058_022275ec(arg0 + 0x316C, *((s32 *) (((s8 *) arg0) + 0x331C))));
  func_ov058_02229608(arg0 + 0x40, sp24, *((s32 *) (((s8 *) arg0) + 0x331C)));
  func_02016c74(sp24);
  func_020af480(arg0, *((PAIR8 *) (&data_ov058_0222df40)));
}

