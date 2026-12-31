#include "m2c.h"

typedef struct 
{
  u32 pad : 28;
  u32 f : 1;
  u32 r : 3;
} F;
typedef struct 
{
  u8 _a[0x2C];
  F fl;
  u8 _b[0x3C - 0x30];
  s8 def;
  u8 _c[0x144 - 0x3D];
  s32 v;
} O;
s32 func_02039060(O *o, s32 a)
{
  s32 n;
  s32 v = o->v;
  if (v == (-1))
  {
    v = o->def;
  }
  n = -1;
  if (o->fl.f)
  {
    n = -1;
  }
  if (a == 1)
  {
    v = n;
  }
  return v;
}

