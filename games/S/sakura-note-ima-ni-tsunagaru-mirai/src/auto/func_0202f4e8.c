#include "m2c.h"

s32 func_01ffeb88();
void func_0201779c();
void func_0200d500();
void func_0200d7d8();
M2C_UNK func_0200f3ac();
extern M2C_UNK data_020af458;
extern M2C_UNK data_021b190c;
extern M2C_UNK func_0202f5c0;
void func_0202f4e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = func_01ffeb88(&data_020af458, 0xD8, 0x10);
  func_0201779c(&data_021b190c, temp_r0);
  temp_r0_2 = (*((s32 *) (((s8 *) temp_r0) + 0xCC)) = func_01ffeb88(&data_020af458, arg2, 0x20));
  func_0200f3ac(temp_r0_2, 0, arg2);
  func_0200f3ac(temp_r0 + 0xC, 0, 0xC0);
  *((s32 *) (((s8 *) temp_r0) + 0xD0)) = arg1;
  *((s32 *) (((s8 *) temp_r0) + 0xD4)) = arg0;
  func_0200d500(temp_r0 + 0xC, &func_0202f5c0, temp_r0, (*((s32 *) (((s8 *) temp_r0) + 0xCC))) + arg2, arg2, arg3);
  func_0200d7d8(temp_r0 + 0xC);
}

