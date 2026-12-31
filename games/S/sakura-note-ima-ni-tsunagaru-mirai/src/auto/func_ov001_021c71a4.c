#include "m2c.h"

extern u8 data_020b0580[];
void func_02057adc(void *arg0, s32 arg1);
void func_02058f74(void *arg0, s32 arg1, s32 arg2);
void func_ov001_021c4c34(void *arg0, s32 arg1, s32 arg2);
void *func_0202ec50(u8 *arg0, s32 arg1, s32 arg2);
s32 func_0202f084(u8 *arg0, u8 *arg1);
void func_0202ee88(u8 *arg0, u8 *arg1);
void func_ov001_021c71a4(u8 *arg0)
{
  s32 temp;
  u8 *new_var;
  switch (*((u32 *) (((s8 *) arg0) + 0x67C)))
  {
    case 0:
      func_02057adc(arg0, 1);
      func_02058f74(arg0, 0x1000, 0x1000);
      return;

    case 6:
      func_02057adc(arg0, 0);
      func_02058f74(arg0, 0x1000, 0x1000);
      return;

    case 1:
      func_ov001_021c4c34(arg0, 3, 1);
      *((void **) (((s8 *) arg0) + 0x8F8)) = func_0202ec50(data_020b0580, 0x9F, 0);
      *((s32 *) (((s8 *) arg0) + 0x6D0)) = 0;
      *((u32 *) (((s8 *) arg0) + 0x67C)) = 2;
      return;

    case 2:
      if (func_0202f084(data_020b0580, *((u8 **) (((s8 *) arg0) + 0x8F8))) == 0)
    {
      *((u32 *) (((s8 *) arg0) + 0x67C)) = 3;
    }
      temp = (*((s32 *) (((s8 *) arg0) + 0x6D0))) + 1;
      *((s32 *) (((s8 *) arg0) + 0x6D0)) = temp;
      if (temp >= 0x12C)
    {
      *((u32 *) (((s8 *) arg0) + 0x67C)) = 3;
    }
      return;

    case 3:
      *((u32 *) (((s8 *) arg0) + 0x67C)) = 4;
      return;

    case 4:
      new_var = arg0;
      func_0202ee88(data_020b0580, *((u8 **) (((s8 *) new_var) + 0x8F8)));
      *((u32 *) (((s8 *) new_var) + 0x67C)) = 5;
      return;

    case 5:
      (*((void (**)(void *, s32)) ((temp = *((s32 *) new_var)) + 0x1FC)))(arg0, 2);
      return;

  }

}

