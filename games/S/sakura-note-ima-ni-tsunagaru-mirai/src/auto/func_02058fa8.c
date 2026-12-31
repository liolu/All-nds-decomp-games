#include "m2c.h"

s32 func_02009348();
void func_02058fa8(void *arg0, s32 arg1, int arg2, s32 arg3)
{
  int new_var3;
  u8 *new_var2;
  int new_var;
  s32 temp_r4;
  s32 temp_r5;
  new_var2 = ((u8 *) arg0) + 0x244;
  *((s32 *) (((u8 *) arg0) + 0x23C)) = 4;
  new_var = arg1 - (*((s32 *) (((u8 *) arg0) + 0x234)));
  new_var3 = arg2 - (*((s32 *) (((u8 *) arg0) + 0x238)));
  *((s32 *) (((u8 *) arg0) + 0x240)) = arg1;
  *((s32 *) new_var2) = arg2;
  temp_r4 = new_var3;
  *((s32 *) (((u8 *) arg0) + 0x24C)) = func_02009348(new_var, arg3 << 0xC);
  *((s32 *) (((u8 *) arg0) + 0x250)) = func_02009348(temp_r4, (arg3 << 10) << 2);
}

