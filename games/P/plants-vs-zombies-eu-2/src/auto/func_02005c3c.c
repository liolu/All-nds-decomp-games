/* compiler: dsi/1.1 */
#include "m2c.h"

extern u16 data_020fe820;

void func_02005c3c(s32 arg0) {
    data_020fe820 |= (u16) (1 << arg0);
}
