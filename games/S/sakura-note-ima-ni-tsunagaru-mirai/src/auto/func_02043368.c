#include "m2c.h"

void func_01ffebd8(s32 v);
s32 func_0206f6cc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k, s32 l);
s32 func_02043368(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11)
{
  s32 var_r4;
  s32 ret;
  s32 temp;
  int new_var;
  arg7 = arg7;
  var_r4 = arg10;
  if (var_r4 & 0x400000)
  {
    arg7 = 0;
    var_r4 |= 4;
  }
  ret = func_0206f6cc(arg1, 0, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, var_r4, arg11);
  if (ret != 0)
  {
    return ret;
  }
  for (;;)
  {
    temp = *((s32 *) (arg0 + 0x84));
    new_var = 0;
    if (temp == new_var)
    {
      return ret;
    }
    func_01ffebd8(temp);
    ret = func_0206f6cc(arg1, 0, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, var_r4, arg11);
    if (ret != 0)
    {
      return ret;
    }
  }

}

