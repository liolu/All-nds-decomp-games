/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204063c(s32 arg0) {
    *(u16 *) 0x0400000C = arg0 | (*(u16 *) 0x0400000C & ~3);
}
