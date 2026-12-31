#include "m2c.h"

s32 func_0203dfb4();
s32 func_0203c76c();
void func_0203ed50();
s32 func_0203ec98();
void func_0203ebe8();
M2C_UNK func_0203ea9c();
extern M2C_UNK data_021bca48;
extern M2C_UNK data_ov000_021d4470;
s32 func_ov000_021c39b0(s32 arg0)
{
  s32 temp_r0;
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_ov000_021d4470;
  temp_r0 = func_0203c76c(&data_021bca48, func_0203dfb4(&data_021bca48, 0, -1, 0x10B1, 0x10AF, 0x10B0, 0x10B2));
  *((s32 *) (((s8 *) arg0) + 4)) = temp_r0;
  func_0203ed50(temp_r0, 0);
  func_0203ec98(*((s32 *) (((s8 *) arg0) + 4)), 2);
  func_0203ebe8(*((s32 *) (((s8 *) arg0) + 4)), 0);
  func_0203ea9c(*((s32 *) (((s8 *) arg0) + 4)));
  *((s32 *) (((s8 *) arg0) + 0xC)) = (*((s8 *) (((s8 *) arg0) + 8)) = (*((s8 *) (((s8 *) arg0) + 9)) = 0));
  return arg0;
}

