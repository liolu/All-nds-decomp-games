/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern u16 data_02064cb0;

void func_0201b308(s32 arg0) {
    data_02064cb0 |= (u16) (1 << arg0);
}
