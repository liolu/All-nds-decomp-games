/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u16 data_02115ab4;

void func_020cebac(s32 arg0) {
    data_02115ab4 |= 1 << arg0;
}
