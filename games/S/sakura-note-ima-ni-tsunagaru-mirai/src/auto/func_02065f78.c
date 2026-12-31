#include "m2c.h"

void func_0206f9f4();
void func_0206f9bc();
extern M2C_UNK data_021c2890;
void func_02065f78(void *arg0)
{
  unsigned int z;
  u16 h;
  func_0206f9f4(&data_021c2890, (((u8 *) arg0) + 0xFC) + 0x800);
  func_0206f9bc(&data_021c2890, arg0 + 0x8E0);
  h = 0xFFFF;
  *((u16 *) (((u8 *) arg0) + 0x954)) = h;
  z = (*((s32 *) (((s8 *) arg0) + 0x958)) = 0);
  *((s32 *) (((s8 *) arg0) + 0x964)) = 2;
  *((s32 *) (((s8 *) arg0) + 0x95C)) = 0x20;
  *((s32 *) (((s8 *) arg0) + 0x960)) = 0x30;
  *((s32 *) (((s8 *) arg0) + 0x968)) = 0xA;
  *((s32 *) (((s8 *) arg0) + 0x968)) = z | (*((s32 *) (((s8 *) arg0) + 0x968)));
}

