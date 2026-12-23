/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_020f0e68;

void func_02030b04(s32 arg0) {
    data_020f0e68 &= ~arg0;
}
