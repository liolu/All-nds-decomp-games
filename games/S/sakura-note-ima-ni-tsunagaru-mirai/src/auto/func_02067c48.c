#include "m2c.h"

void func_02066804();
extern M2C_UNK data_020a2af4;
s32 func_02067c48(s32 arg0)
{
  func_02066804(arg0);
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_020a2af4;
  *((s8 *) (0x7C6 + ((s8 *) arg0))) = 0;
  *((s32 *) (((s8 *) arg0) + 0x7E4)) = (*((s32 *) (0x7E0 + ((s8 *) arg0))) = -1);
  return arg0;
}

