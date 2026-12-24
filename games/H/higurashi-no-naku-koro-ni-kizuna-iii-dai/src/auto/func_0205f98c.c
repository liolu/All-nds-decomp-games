#include "m2c.h"

s32 func_020680c4();
extern s8 data_0210f388;

void func_0205f98c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020680c4(arg0, arg1, arg2) == 1) {
        data_0210f388 = 0x12;
    }
}
