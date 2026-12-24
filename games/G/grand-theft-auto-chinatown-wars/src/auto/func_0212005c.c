/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021112c4();
void func_0212005c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[2];
    *((s8 *) (((s8 *) sp8) + 1))  = 2;
    *((s16 *) (((s8 *) sp8) + 2)) = (s16) (((u8) (arg2 >> 8)) | (0xFF00 & (arg2 << 8)));
    *((s32 *) (((s8 *) sp8) + 4)) = arg1;
    func_021112c4(arg0, arg3, arg4, 0, sp8, 8);
}
