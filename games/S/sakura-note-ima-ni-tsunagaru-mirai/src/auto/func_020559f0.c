#include "m2c.h"

void func_020559f0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_ip;
  s32 var_lr;
  s32 var_r2;
  s32 var_r3;
  var_r2 = arg2;
  var_lr = (unsigned long) arg4;
  if (0x1F < var_r2)
  {
    var_r2 = 0x1F;
  }
  else
    if (var_r2 < 0)
  {
    var_r2 = 0;
  }
  temp_ip = arg1 * 3;
  ((struct 
  {
    u8 p[0xAF];
    s8 v[1];
  } *) temp_ip)->v[arg0] = (s8) var_r2;
  if (arg3 > 0x1F)
  {
    var_r3 = 0x1F;
  }
  else
    if (var_r3 < 0)
  {
    var_r3 = 0;
  }
  ((struct 
  {
    u8 p[0xB0];
    s8 v[1];
  } *) temp_ip)->v[arg0] = (s8) var_r3;
  if (var_lr > 0x1F)
  {
    var_lr = 0x1F;
  }
  else
    if (var_lr < 0)
  {
    var_lr = 0;
  }
  ((struct 
  {
    u8 p[0xB1];
    s8 v[1];
  } *) temp_ip)->v[arg0] = (s8) var_lr;
}

