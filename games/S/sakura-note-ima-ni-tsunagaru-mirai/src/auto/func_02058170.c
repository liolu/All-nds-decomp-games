#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_020583f8();
extern M2C_UNK data_021bca48;
void func_02058170(void *arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6)
{
  s32 *new_var2;
  long new_var;
  s32 temp_r0;
  void *var_r6;
  if (arg1 == 0)
  {
    var_r6 = arg0 + 0x30;
  }
  else
  {
    var_r6 = arg1;
  }
  new_var = 1;
  new_var2 = (s32 *) (((s8 *) arg1) + 4);
  if ((*new_var2) != 0)
  {
    return;
  }
  temp_r0 = (*((s32 *) (((s8 *) var_r6) + 0)) = func_0203dfb4(&data_021bca48, arg2, -new_var, arg3, arg4, arg5, arg6));
  if (temp_r0 < 0)
  {
    return;
  }
  *((s32 *) (((s8 *) var_r6) + 4)) = func_0203c76c(&data_021bca48, temp_r0);
  func_020583f8(arg0, arg1, (s32) (*((u16 *) (((s8 *) arg0) + 0x25C))));
}

