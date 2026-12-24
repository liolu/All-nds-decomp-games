#include "m2c.h"

s32 func_020997d0();
s32 func_020905a4(s16);
s32 func_020905bc();
void func_0208bd50();
void func_0208b968();
void func_02091044(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, s32 arg6, s32 arg7, u8 arg8, s16 arg9) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r9;

    temp_r9 = func_020997d0(arg0, arg1, arg2, arg3);
    temp_r4 = func_020905a4(arg9);
    temp_r0 = func_020905bc(arg9);
    if (temp_r9 != 0) {
        func_0208bd50(arg0, arg1, arg2, arg3, (s32) (s16) (arg4 + temp_r4), (s32) (s16) (arg5 + temp_r0), arg6, arg7, arg8);
        return;
    }
    func_0208b968(arg0, arg1, arg2, arg3, (s32) (s16) (arg4 + temp_r4), (s32) (s16) (arg5 + temp_r0), arg6, arg7, arg8);
}
