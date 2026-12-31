#include "m2c.h"

typedef struct 
{
  u16 a;
  u16 b;
} Pair;
s32 func_0200f468();
extern Pair data_02092798[];
void func_0207f234(s32 arg0)
{
  Pair buf[4];
  Pair *dst;
  u32 n;
  Pair *src;
  src = data_02092798;
  dst = buf;
  n = 3;
  do
  {
    dst->a = src->a;
    dst->b = src->b;
    src++;
    dst++;
  }
  while (--n);
  ((u16 *) dst)[0] = ((u16 *) src)[0];
  func_0200f468(buf, 0x212C + arg0, 0x2C);
}

