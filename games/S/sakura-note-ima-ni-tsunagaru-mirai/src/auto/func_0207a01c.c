#include "m2c.h"

void func_0207a01c(void *arg0, s32 arg1, s32 arg2)
{
  s32 hi;
  u8 *base;
  s32 lo;
  long long new_var;
  s32 *new_var2;
  base = ((u8 *) arg0) + 0x4A0;
  arg0 = base + (arg1 * 8);
  new_var2 = &(*((s32 *) arg0));
  lo = *new_var2;
  new_var2 = (s32 *) (arg0 + 4);
  hi = *new_var2;
  *((s32 *) arg0) = lo | (1 << arg2);
  *new_var2 = hi | ((((long) 1) << arg2) >> 31);
}

