#include "m2c.h"

typedef struct 
{
  s32 a;
  u16 b;
  u16 c;
} E8;
s32 func_020139d0();
extern M2C_UNK data_021b1a9c;
s32 func_020303b4(void)
{
  u16 new_var;
  u16 n;
  s32 x;
  s32 i;
  x = func_020139d0();
  n = 0;
  for (i = 0; i < 2; i++)
  {
    u16 idx = (u16) (x % 2);
    if ((new_var = ((E8 *) (&data_021b1a9c))[idx].b) != 0)
    {
      n++;
    }
    x++;
  }

  return 0 != n;
}

