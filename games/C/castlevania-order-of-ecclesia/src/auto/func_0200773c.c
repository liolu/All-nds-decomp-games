#include "m2c.h"

extern u16 data_020f6f38;

void func_0200773c(s32 arg0) {
    data_020f6f38 |= 1 << arg0;
}
