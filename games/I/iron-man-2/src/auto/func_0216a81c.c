/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_021b650c;

void func_0216a81c(s32 arg0) {
    data_021b650c |= 1 << arg0;
}
