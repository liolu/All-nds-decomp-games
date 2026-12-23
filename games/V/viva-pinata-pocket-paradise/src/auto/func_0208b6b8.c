/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_020d3f34;

void func_0208b6b8(s32 arg0) {
    data_020d3f34 &= ~(1 << arg0);
}
