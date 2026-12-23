/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020d1180;

void func_02085140(s32 arg0) {
    data_020d1180 &= ~arg0;
}
