#include "m2c.h"

void func_0203db08();
void func_0203d344(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_ip;
  void *temp_r4;
  if (arg2 == 0)
  {
    var_ip = arg0;
    var_ip = var_ip + 0x335C;
  }
  else
  {
    var_ip = arg0 + 0x365C;
  }
  temp_r4 = (var_ip + (arg1 << 8)) + (arg3 * 0x10);
  if ((*((s32 *) (((s8 *) temp_r4) + 8))) != 0)
  {
    return;
  }
  func_0203db08(arg0, arg1, arg2, *((s32 *) (((s8 *) temp_r4) + 0)), *((s32 *) (((s8 *) temp_r4) + 4)));
  *((s32 *) (((s8 *) temp_r4) + 0)) = -1;
  *((s32 *) (((s8 *) temp_r4) + 4)) = -1;
  *((s32 *) (((s8 *) temp_r4) + 8)) = 0;
}

