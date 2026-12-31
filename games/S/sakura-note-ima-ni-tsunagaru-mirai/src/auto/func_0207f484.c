#include "m2c.h"

typedef struct 
{
  u16 a;
  u16 b;
} Pair;
s32 func_0200f468();
extern Pair data_020927a6[];
void func_0207f484(s32 arg0, s32 arg1)
{
  Pair buf[8];
  u32 n;
  u16 new_var2;
  Pair *dst;
  Pair *new_var;
  Pair *src;
  src = data_020927a6;
  dst = buf;
  n = 8;
  do
  {
    new_var2 = src->a;
    dst->a = new_var2;
    new_var = src;
    dst->b = new_var->b;
    src++;
    dst++;
  }
  while ((--n) != 0);
  func_0200f468(buf, arg0 + 0x212C, 0x2C);
}

