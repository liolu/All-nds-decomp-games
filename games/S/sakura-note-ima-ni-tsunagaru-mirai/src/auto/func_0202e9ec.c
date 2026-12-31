#include "m2c.h"

s32 func_01ffeb88();
void func_0201f7a4();
extern s32 data_02092038[3];
extern s32 data_020af480;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} V12;
void func_0202e9ec(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 sp0[4];
  s32 temp_r0;
  s32 temp_r4;
  if ((*((s32 *) (arg0 + 0x16C))) != 0)
  {
    return;
  }
  temp_r4 = (1 << arg2) << 0xC;
  temp_r0 = (*((s32 *) (arg0 + 0x16C)) = func_01ffeb88(&data_020af480, temp_r4, -0x20));
  if (temp_r0 == 0)
  {
    return;
  }
  *((V12 *) (sp0 + 1)) = *((V12 *) (&data_02092038));
  sp0[0] = arg1;
  func_0201f7a4(temp_r0, temp_r4, 0, sp0[arg2]);
}

