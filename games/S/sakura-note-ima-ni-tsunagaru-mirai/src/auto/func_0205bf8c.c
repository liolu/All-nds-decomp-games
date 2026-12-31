#include "m2c.h"

typedef struct 
{
  M2C_UNK **vt;
  u8 pad_4[60];
  s32 unk_40;
  u8 pad_44[1568];
  s32 unk_664;
  s32 unk_668;
  s32 unk_66C;
  s32 unk_670;
  s32 unk_674;
  s32 unk_678;
  s32 unk_67C;
  u8 pad_680[4];
  s32 unk_684;
  u8 pad_688[4];
  s32 unk_68C;
  s32 unk_690;
  s32 unk_694;
  u8 pad_698[4];
  s32 unk_69C;
  s32 unk_6A0;
  u8 pad_6A4[76];
  s32 unk_6F0;
  u8 pad_6F4[40];
  s32 unk_71C;
  u8 pad_720[24];
  s32 unk_738;
  s32 unk_73C;
  s32 unk_740;
  s32 unk_744;
  u8 pad_748[4];
  s32 unk_74C;
  s32 unk_750;
  u8 pad_754[4];
  s32 unk_758;
  s32 unk_75C;
  s32 unk_760;
} Obj59;
void func_0205e5bc();
void func_0205c264();
extern M2C_UNK data_020a1cdc;
s32 func_0205bf8c(s32 arg0)
{
  Obj59 *o = (Obj59 *) arg0;
  func_0205e5bc(arg0);
  ((Obj59 *) arg0)->vt = (M2C_UNK **) (&data_020a1cdc);
  ((Obj59 *) arg0)->unk_68C = -1;
  ((Obj59 *) arg0)->unk_674 = -1;
  ((Obj59 *) arg0)->unk_66C = 0;
  ((Obj59 *) arg0)->unk_670 = 1;
  ((Obj59 *) arg0)->unk_67C = 1;
  o->unk_684 = 0;
  o->unk_6F0 = (unsigned short) 0;
  o->unk_678 = 0;
  o->unk_664 = 0;
  o->unk_668 = 0;
  o->unk_694 = 0;
  o->unk_71C = 0;
  o->unk_744 = -1;
  o->unk_740 = (o->unk_73C = (o->unk_738 = (o->unk_758 = (o->unk_760 = (o->unk_75C = (o->unk_750 = (o->unk_74C = 0)))))));
  o->unk_690 = 1;
  ((Obj59 *) arg0)->unk_69C = 0;
  ((Obj59 *) arg0)->unk_6A0 = 1;
  func_0205c264(arg0);
  ((Obj59 *) arg0)->unk_40 = 3;
  return arg0;
}

