#include "m2c.h"

s32 func_0202abf8(s32 a, s32 b);
void func_0206f524();
void func_02044edc(void *p);
void func_0206fcd0(void *p, s32 v);
s32 func_01ffebd8(s32 v);
extern s32 data_021b19e0;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c2890;
s32 func_0204ae50(int arg0)
{
  s32 new_var;
  arg0 = func_0202abf8(arg0, 0);
  func_0206f524();
  func_02044edc(&data_021c0648);
  data_021b19e0 = 0;
  func_0206fcd0(&data_021c2890, arg0);
  new_var = *((s32 *) (((s8 *) (&data_021c0648)) + 0x84));
  *((s32 *) (((s8 *) (&data_021c1518)) + 0x1C)) = (s32) ((*((s32 *) (((s8 *) (&data_021c1518)) + 0x1C))) | 2);
  func_01ffebd8(new_var);
  return 1;
}

