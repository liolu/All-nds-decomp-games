/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020d6c();
void func_02020d20(s32 arg0, void *arg1, void *arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, s32 arg8, u8 arg9) {
    s32 sp24[3];
    s32 sp18[3];
    *((s32 *) sp24)                = *((s32 *) (((s8 *) arg1) + 0));
    *((s32 *) (((s8 *) sp24) + 4)) = *((s32 *) (((s8 *) arg1) + 4));
    *((s32 *) (((s8 *) sp24) + 8)) = 0;
    *((s32 *) (((s8 *) sp24) + 8)) = 0;
    *((s32 *) sp18)                = *((s32 *) (((s8 *) arg2) + 0));
    *((s32 *) (((s8 *) sp18) + 4)) = *((s32 *) (4 + ((s8 *) arg2)));
    *((s32 *) (((s8 *) sp18) + 8)) = 0;
    *((s32 *) (((s8 *) sp18) + 8)) = 0x32000;
    func_02020d6c(arg0, (s32) sp24, (s32) sp18, arg3, (s32) arg4, (s32) arg5, (s32) arg6, (s32) arg7, arg8, (s32) arg9);
}
