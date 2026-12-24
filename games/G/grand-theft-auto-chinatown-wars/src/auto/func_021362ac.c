/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_021f97f0;

void func_021362ac(s32 arg0) {
    data_021f97f0 |= 1 << arg0;
}
