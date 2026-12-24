/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern "C" {
void func_0209af0c(...);
s32 func_0209e988(...);
void func_0209ede8(...);
s32 func_0209ecb0(...);
void func_0209eba8(...);
s32 func_020a56b8(...);
s32 func_0209e688(...);
void func_0209e684(...);
s32 func_0209e598(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, s32 arg5) {
    s32 var_r9;
    s32 temp_r8;

    temp_r8 = (s32) (arg0 + 0x280);
    func_0209af0c(arg1, arg0 + 0x946);
    var_r9 = (s32) (func_0209e988(arg0 + 0x946, arg0 + 0x140));
    if (var_r9 != 0) {
        func_0209ede8(arg0 + 0x140);
        var_r9 = (s32) (func_0209ecb0(arg0 + 0x140, arg3, arg5));
    }
    *arg4 = 1;
    func_0209eba8(arg3, temp_r8, arg5);
    if (func_020a56b8(arg0 + 0x140, temp_r8) != 0) {
        var_r9 = (s32) (0);
    }
    *arg4 = func_0209e688(arg0, arg0 + 0x140, arg3, arg5);
    func_0209e684(arg0 + 0x140, *arg4, arg3, *(M2C_UNK *) arg5);
    return (s32) ((s32) (var_r9));
}
}
