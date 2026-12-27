#include "m2c.h"

s32 func_ov008_021aa808();    /* extern */

void func_ov008_021aa8cc(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((func_ov008_021aa808(arg0, arg1, arg4, arg5) != 0) && (arg3 != 0)) {
        func_ov008_021aa808(arg2, arg3, arg4, 0);
    }
}
