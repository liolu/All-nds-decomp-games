/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u16 data_020d21ec;

void func_02089c70(s32 arg0) {
    data_020d21ec |= 1 << arg0;
}
