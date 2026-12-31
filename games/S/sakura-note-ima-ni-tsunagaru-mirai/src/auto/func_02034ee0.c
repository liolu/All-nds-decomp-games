#include "m2c.h"

typedef struct 
{
  s32 unk_00;
  s32 unk_04;
  s32 unk_08;
  s32 unk_0C;
  s32 unk_10;
  s32 unk_14;
} Slot;
s32 func_0202d4c8(s32 arg0);
void func_0203d7ac(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, void *arg5);
void func_0203da90(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02033068(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern M2C_UNK data_021bca48;
void func_02034ee0(s32 arg0, Slot *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  long temp_r0;
  temp_r0 = func_0202d4c8(arg3);
  if (temp_r0 == 0)
  {
    return;
  }
  arg1->unk_00 = 1;
  arg1->unk_04 = arg2;
  arg1->unk_10 = temp_r0;
  arg1->unk_0C = 1;
  arg1->unk_14 = (arg4 < 0) ? (0x1E0) : (arg4);
  switch (arg2)
  {
    case 0:
      func_0203d7ac(&data_021bca48, 0, 0, 0x20, &arg1->unk_08, &arg1->unk_0C);
      func_0203da90(&data_021bca48, 0, 0, arg1->unk_08, arg1->unk_0C);
      func_02033068(1, arg1->unk_08 << 5, (arg1->unk_10 + 0x28) + arg1->unk_14, 0x20);
      return;

    case 1:
      func_0203d7ac(&data_021bca48, 1, 0, 0x20, &arg1->unk_08, &arg1->unk_0C);
      func_0203da90(&data_021bca48, 1, 0, arg1->unk_08, arg1->unk_0C);
      func_02033068(0xE, arg1->unk_08 << 5, (arg1->unk_10 + 0x28) + arg1->unk_14, 0x20);
      return;
      return;

    case 2:
      func_0203d7ac(&data_021bca48, 2, 0, 0x20, &arg1->unk_08, &arg1->unk_0C);
      func_0203da90(&data_021bca48, 2, 0, arg1->unk_08, arg1->unk_0C);
      func_02033068(0x1E, arg1->unk_08 << 5, (arg1->unk_10 + 0x28) + arg1->unk_14, 0x20);

  }

}

