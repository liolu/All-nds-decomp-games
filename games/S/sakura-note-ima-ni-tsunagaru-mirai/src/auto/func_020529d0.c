#include "m2c.h"

void func_0200f3ac();
void func_020529d0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 *new_var2;
  s8 *new_var;
  new_var = (s8 *) arg0;
  *((s32 *) (new_var + 0x3114)) = arg1;
  *((s32 *) (new_var + 0x3118)) = (s32) (arg2 >> 0xC);
  new_var2 = (s32 *) (new_var + 0x311C);
  *new_var2 = (s32) (arg3 >> 0xC);
  *((s32 *) (new_var + 0x3138)) = (*((s32 *) (new_var + 0x313C)) = 0);
  func_0200f3ac(*((s32 *) (new_var + 0x30F8)), 0, 0x30010);
  *((s32 *) (new_var + 0x317C)) = 0;
  *((s32 *) (new_var + 0x3108)) = 1;
  *((s32 *) (new_var + 0x310C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x3110)) = arg5;
}

