#include "m2c.h"

s32 func_02077d38();
extern M2C_UNK data_021c1518;
void func_02078514(void *arg0)
{
  s32 var_r6;
  void *new_var;
  *((s32 *) (((s8 *) arg0) + 0x2F8)) = 1;
  var_r6 = 0;
  do
  {
    if (func_02077d38(var_r6) == 1)
    {
      *((s32 *) (((s8 *) arg0) + 0x2F8)) = (s32) ((*((s32 *) (((s8 *) arg0) + 0x2F8))) | (1 << var_r6));
    }
    var_r6 += 1;
  }
  while (var_r6 < 5);
  var_r6 = (s32) (*((s8 *) (((s8 *) (&data_021c1518)) + 0xC7)));
  *((s32 *) (((s8 *) arg0) + 0x68)) = var_r6;
  if (var_r6 < 0)
  {
    *((s32 *) (((s8 *) arg0) + 0x68)) = 0;
  }
}

