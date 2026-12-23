/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern s32 data_02126fd0;

void func_020094cc(s32 *arg0, s32 arg1) {
    *arg0         = data_02126fd0;
    data_02126fd0 = arg1;
}
