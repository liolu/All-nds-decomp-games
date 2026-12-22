#include "m2c.h"

extern u16 data_02101cb4;

void func_0200844c(s32 arg0) {
    data_02101cb4 |= 1 << arg0;
}
