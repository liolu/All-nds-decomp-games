/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern u16 data_02165308;

void func_0210f144(s32 arg0) {
    data_02165308 |= (u16) (1 << arg0);
}
