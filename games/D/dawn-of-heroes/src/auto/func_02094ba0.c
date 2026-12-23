/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_020c944c;

void func_02094ba0(s32 arg0) {
    data_020c944c |= 1 << arg0;
}
