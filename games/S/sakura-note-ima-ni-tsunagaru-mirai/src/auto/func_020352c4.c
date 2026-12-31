#include "m2c.h"

M2C_UNK func_0200f468();
void func_020352c4(s32 arg0, M2C_UNK *arg1, u32 arg2)
{
  s32 sp0[2];
  s32 var_r5;
  s32 *new_var;
  M2C_UNK *var_r6;
  s32 temp_r7;
  M2C_UNK *temp_r8;
  temp_r7 = ((s32) (arg2 + (arg2 >> 0x1F))) >> 1;
  var_r5 = 0;
  if (temp_r7 <= 0)
  {
    return;
  }
  var_r6 = arg1;
  do
  {
    new_var = sp0;
    func_0200f468(var_r6, new_var, 8);
    temp_r8 = ((s8 *) arg1) + (((arg2 - var_r5) - 1) * 8);
    func_0200f468(temp_r8, var_r6, 8);
    func_0200f468(sp0, temp_r8, 8);
    var_r6 = (M2C_UNK *) (((s8 *) var_r6) + 8);
    var_r5 += 1;
  }
  while (temp_r7 > var_r5);
}

