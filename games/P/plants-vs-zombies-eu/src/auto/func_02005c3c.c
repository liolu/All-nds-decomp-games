/* compiler: dsi/1.1 */
#include "m2c.h"

extern u16 data_020fe840;

void func_02005c3c(s32 arg0) {
    data_020fe840 |= (u16) (1 << arg0);
}
