#include "m2c.h"

s32 func_0207c2d4();
extern s8 data_0210f388;

void func_0205f184(s32 arg0) {
    if ((func_0207c2d4(arg0) & 3) == 3) {
        data_0210f388 = 0;
    }
}
