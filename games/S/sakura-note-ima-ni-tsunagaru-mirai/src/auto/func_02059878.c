#include "m2c.h"

s32 Sqrt();
s32 func_02059878(s32 arg0, s32 arg1, s32 arg2)
{
  s32 *p = &arg0;
  s32 a1;
  long new_var;
  s32 temp_r0;
  s32 a2;
  unsigned long new_var2;
  s32 temp_r2;
  a1 = p[1];
  new_var = (u32) a1;
  a2 = p[2];
  if ((a1 != 0) && (a2 != 0))
  {
    temp_r0 = ((s32) (new_var2 = a2 + (((u32) a2) >> 0x1F))) >> 1;
    temp_r0 = temp_r0 + 1;
    temp_r2 = (((s32) (a1 + ((new_var2 = new_var) >> 0x1F))) >> 1) + 1;
    return Sqrt((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) << 0xC;
  }
  return 0;
}

