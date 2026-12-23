/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern u16 data_020f3250;

void func_020ae350(s32 arg0) {
    data_020f3250 |= (u16) (1 << arg0);
}
