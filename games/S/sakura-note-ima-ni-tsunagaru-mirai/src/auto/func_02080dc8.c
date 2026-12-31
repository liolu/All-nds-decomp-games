#include "m2c.h"

void func_0202fc70(void *tbl, s32 *a, s32 *b, s32 *c, u16 *d, u16 *e);
extern u8 data_020a54d4[];
extern s32 data_021b19e0;
s32 func_02080dc8(s32 arg0)
{
  s32 sp14;
  s32 sp10;
  s32 spC;
  u16 spA;
  u16 sp8;
  s32 temp;
  u8 *row;
  s32 i;
  s32 new_var2;
  s32 count;
  int new_var;
  s32 v;
  func_0202fc70(&data_021b19e0, &sp14, &sp10, &spC, &spA, &sp8);
  if (((sp10 == 1) && (((u32) spA) >= 0x28)) && (0xD8 >= ((u32) spA)))
  {
    temp = *((s32 *) (arg0 + 0x2160));
    count = data_020a54d4[temp * 4];
    i = 0;
    if (count > 0)
    {
      row = &data_020a54d4[temp * 4];
      do
      {
        v = row[1];
        new_var = 0xC;
        new_var = v + new_var;
        new_var2 = (s32) sp8;
        if ((new_var2 >= (v - 0xC)) && (new_var2 <= new_var))
        {
          return i;
        }
        i++;
        row++;
      }
      while (i < count);
    }
  }
  return -1;
}

