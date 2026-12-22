#include "m2c.h"

extern s32 data_0229c56c;

void func_02008188(s32 arg0, s32 arg1) {
    data_0229c56c |= 1 << (arg1 + (arg0 * 4));
}
