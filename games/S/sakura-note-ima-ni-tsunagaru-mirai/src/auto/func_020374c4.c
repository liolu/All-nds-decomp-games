#include "m2c.h"

s32 func_0202d4c8();
s32 func_0203716c();
s32 func_01ffeb88();
void func_01ffebac();
void func_0200f468();
extern M2C_UNK data_020af480;
s32 func_020374c4(s32 arg0, s32 arg1, s32 arg2)
{
  s32 *base;
  u8 *ent;
  s32 len;
  s32 res;
  u8 *new_var;
  base = (s32 *) func_0202d4c8(arg1);
  ent = ((u8 *) base) - (-base[arg2]);
  new_var = ent + 4;
  if (!len)
  {
  }
  len = func_0203716c(arg0, new_var) * 2;
  res = func_01ffeb88(&data_020af480, len, 4);
  func_0200f468(new_var, res, len);
  if (base != 0)
  {
    func_01ffebac(&data_020af480, base);
  }
  return res;
}

