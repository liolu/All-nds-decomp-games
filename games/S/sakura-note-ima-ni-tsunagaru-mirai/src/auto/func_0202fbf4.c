#include "m2c.h"

typedef struct 
{
  s32 x;
  s32 y;
  s32 used;
  s32 unk_0C;
} Point;
typedef struct 
{
  u8 unk_00[0x38];
  Point pt[1];
} Path;
s32 func_0200978c(s32, s32);
u16 func_0202fbf4(Path *p, s32 lo, int hi)
{
  s32 last;
  s32 k;
  int i;
  if (lo >= hi)
  {
    return 0;
  }
  i = lo;
  last = hi;
  k = lo;
  while (i <= hi)
  {
    if (!p->pt[i].used)
    {
      break;
    }
    k++;
    last = i;
    i = k;
  }

  return func_0200978c(p->pt[lo].y - p->pt[last].y, p->pt[lo].x - p->pt[last].x) - 0x4000;
}

