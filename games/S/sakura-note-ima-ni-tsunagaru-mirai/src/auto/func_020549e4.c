#include "m2c.h"

void func_02052fa8();
void func_0205314c();
void func_020530e0();
void func_01ffebc8();
void func_020549e4(void *arg0)
{
  s32 zero;
  u8 *p;
  s32 st;
  p = (u8 *) arg0;
  p = p + 0x3000;
  st = *((s32 *) (p + 0x108));
  if (st == 4)
  {
    return;
  }
  zero = 0;
  do
  {
    switch ((u32) st)
    {
      case 0:

      case 3:

      case 4:

      case 5:

      case 7:
        break;

      case 1:
        func_02052fa8(arg0);
        break;

      case 2:
        func_0205314c(arg0, zero);
        break;

      case 6:
        func_020530e0(arg0);
        break;

    }

    func_01ffebc8();
    st = *((s32 *) (p + 0x108));
  }
  while (st != 4);
}

