/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern u16 data_02136638;

void func_02013e18(s32 arg0) {
    data_02136638 |= (u16) (1 << arg0);
}
