/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02130b10();
extern s32 data_ov001_0221d960;

void func_ov001_022152dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5) {

    func_02130b10(arg0, data_ov001_0221d960 + (arg5 * 8), arg1, arg2, arg3, (s32) arg4);
}
