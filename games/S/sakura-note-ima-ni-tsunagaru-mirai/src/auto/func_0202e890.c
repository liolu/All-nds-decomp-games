#include "m2c.h"

extern M2C_UNK data_020938f8;
s32 func_0202e890(s32 arg0)
{
  *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_020938f8;
  *((s32 *) (((s8 *) arg0) + 0x1354)) = (*((s32 *) (((s8 *) arg0) + 0x1358)) = 0);
  return arg0;
}

