#include "m2c.h"

s32 func_020356dc(void *, s32);
extern M2C_UNK data_021ba59c;
inline static s32 CellNum(s32 shape)
{
  s32 n = 1;
  switch (shape)
  {
    case 0x00000000:
      break;

    case 0x40000000:
      n = 4;
      break;

    case 0x80000000:
      n = 0x10;
      break;

    case 0xC0000000:
      n = 0x40;
      break;

    case 0x00004000:

    case 0x00008000:
      n = 2;
      break;

    case 0x40004000:

    case 0x40008000:
      n = 4;
      break;

    case 0x80004000:

    case 0x80008000:
      n = 8;
      break;

    case 0xC0004000:

    case 0xC0008000:
      n = 0x20;
      break;

  }

  return n;
}

s32 func_02036d04(s32 arg0, s32 arg1, s32 shape, s32 arg3, s32 pitch)
{
  s32 base = (arg1 == 0) ? (0) : (func_020356dc(&data_021ba59c, arg1) / 128);
  int new_var2;
  int new_var;
  new_var = CellNum(shape) - 1;
  new_var2 = ((new_var / 4) + 1) * pitch;
  return new_var2 + (base + arg3);
}

