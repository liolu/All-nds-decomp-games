#include "m2c.h"

void *func_0202caa0(void *arg0);
void func_020379d0(void *arg0, s32 arg1, s32 arg2);
void func_0203588c(void *arg0, void *arg1);
void func_02035e40(void *arg0, void *arg1);
void func_02035e14(void *arg0, void *arg1);
void func_02034ec0(void *arg0, void *arg1);
void func_0203b13c(void *arg0);
extern M2C_UNK data_0209414c;
extern M2C_UNK data_021ba59c;
void *func_0203680c(void *arg0)
{
  s32 i;
  s32 v;
  s32 neg;
  func_0202caa0(arg0);
  *((void **) arg0) = &data_0209414c;
  *((s32 *) (((s8 *) arg0) + 0x264)) = 0;
  func_020379d0(arg0, 0xF, 0x10);
  *((s32 *) (((s8 *) arg0) + 0x1DC)) = 0x100;
  *((s32 *) (((s8 *) arg0) + 0x1E0)) = 0xC0;
  *((s32 *) (((s8 *) arg0) + 0x1EC)) = 0x40;
  *((s32 *) (((s8 *) arg0) + 0x1F0)) = 0x20;
  *((s32 *) (((s8 *) arg0) + 0x28)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x70)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x74)) = 0;
  func_0203588c(&data_021ba59c, ((u8 *) arg0) + 0x84);
  func_0203588c(&data_021ba59c, ((u8 *) arg0) + 0xE4);
  func_02035e40(&data_021ba59c, ((u8 *) arg0) + 0x144);
  func_02035e14(&data_021ba59c, ((u8 *) arg0) + 0x1B4);
  *((s32 *) (((s8 *) arg0) + 0x1D4)) = -1;
  *((s32 *) (((s8 *) arg0) + 0x1D8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x1D0)) = 0;
  for (i = 0; i < 4; i++)
  {
    *((s8 *) (((s8 *) arg0) + (0x3C + i))) = 0;
  }

  v = 0x1F;
  *((s16 *) (((s8 *) arg0) + 0x208)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x20C)) = v;
  *((s32 *) (((s8 *) arg0) + 0x1C)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x210)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x214)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x218)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x1E8)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x1E4)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x234)) = 0xC0004000;
  *((s32 *) (((s8 *) arg0) + 0x238)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x230)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x23C)) = v - 0x20;
  *((s32 *) (((s8 *) arg0) + 0x240)) = v;
  *((s32 *) (((s8 *) arg0) + 0x240)) = (*((s32 *) (((s8 *) arg0) + 0x240))) - 0x20;
  *((s32 *) (((s8 *) arg0) + 0x258)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x260)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x254)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x268)) = 0;
  *((s32 *) (((s8 *) arg0) + 0x26C)) = 4;
  *((s32 *) (((s8 *) arg0) + 0x248)) = -4;
  func_02034ec0(&data_021ba59c, ((u8 *) arg0) + 0x58);
  func_0203b13c(arg0);
  return arg0;
}

