#include "m2c.h"

void func_020237e0();
extern M2C_UNK data_020ade94;
extern M2C_UNK data_020adedc;
void func_0201f84c(s32 arg0, s32 arg1)
{
  s8 *new_var;
  new_var = (s8 *) (&data_020adedc);
  if ((*((s32 *) (((s8 *) (&data_020ade94)) + 0x48))) == 0)
  {
    return;
  }
  if ((*((s32 *) (new_var + 4))) != 0)
  {
    return;
  }
  func_020237e0(new_var + 0x3C, arg0 << 8, arg1);
}

